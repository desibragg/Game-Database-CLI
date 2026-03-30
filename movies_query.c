#define _GNU_SOURCE
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct movie {
    char *title;
    int year;
    char *languages;
    double rating;
    struct movie *next;
};

struct movie* createMovie(char *line) {
    struct movie *m = malloc(sizeof(struct movie));
    char *ptr;

    m->title = strdup(strtok_r(line, ",", &ptr));
    m->year = atoi(strtok_r(NULL, ",", &ptr));
    m->languages = strdup(strtok_r(NULL, ",", &ptr));
    m->rating = strtod(strtok_r(NULL, ",", &ptr), NULL);
    m->next = NULL;

    return m;
}

int main(int argc, char *argv[]) {
    // declarations
    FILE *f;
    char *line = NULL;
    size_t len = 0;
    int movieCount = 0;
    int choice = 0;
    int targetYear;
    int found;
    int i;
    int processedCount;
    int alreadyDone;
    int processedYears[5000];
    char lang[20];
    struct movie *head = NULL;
    struct movie *tail = NULL;
    struct movie *curr;
    struct movie *search;
    struct movie *best;

    if (argc < 2) {
        printf("You must provide the name of the file to process\n");
        return EXIT_FAILURE;
    }

    f = fopen(argv[1], "r");
    if (!f) return EXIT_FAILURE;

    getline(&line, &len, f); // Skip header
    while (getline(&line, &len, f) != -1) {
        struct movie *newNode = createMovie(line);
        if (!head) head = newNode;
        else tail->next = newNode;
        tail = newNode;
        movieCount++;
    }
    fclose(f);
    printf("Processed file %s and parsed data for %d movies\n", argv[1], movieCount);

    // user output
    while (choice != 4) {
        printf("\n1. Show movies released in the specified year\n");
        printf("2. Show highest rated movie for each year\n");
        printf("3. Show the title and year of release of all movies in a specific language\n");
        printf("4. Exit from the program\n");
        printf("\nEnter a choice from 1 to 4: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter the year for which you want to see movies: ");
            scanf("%d", &targetYear);
            found = 0;
            for (curr = head; curr; curr = curr->next) {
                if (curr->year == targetYear) {
                    printf("%s\n", curr->title);
                    found = 1;
                }
            }
            if (!found) printf("No data about movies released in the year %d\n", targetYear);

        } else if (choice == 2) {
            processedCount = 0;
            for (curr = head; curr; curr = curr->next) {
                alreadyDone = 0;
                for (i = 0; i < processedCount; i++) {
                    if (processedYears[i] == curr->year) {
                        alreadyDone = 1;
                        break;
                    }
                }
                if (!alreadyDone) {
                    best = curr;
                    for (search = head; search; search = search->next) {
                        if (search->year == curr->year && search->rating > best->rating) {
                            best = search;
                        }
                    }
                    printf("%d %.1f %s\n", best->year, best->rating, best->title);
                    processedYears[processedCount++] = curr->year;
                }
            }

        } else if (choice == 3) {
            printf("Enter the language for which you want to see movies: ");
            scanf("%s", lang);
            found = 0;
            for (curr = head; curr; curr = curr->next) {
                if (strstr(curr->languages, lang)) {
                    printf("%d %s\n", curr->year, curr->title);
                    found = 1;
                }
            }
            if (!found) printf("No data about movies released in %s\n", lang);

        } else if (choice != 4) {
            printf("You entered an incorrect choice. Try again.\n");
        }
    }

    while (head) {
        curr = head;
        head = head->next;
        free(curr->title);
        free(curr->languages);
        free(curr);
    }
    free(line);
    return EXIT_SUCCESS;
}
