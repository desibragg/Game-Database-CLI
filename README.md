# Movie Database CLI 🎬

A C program that parses movie data from a CSV file and queries it using a linked list.

## Overview

This project demonstrates a linked list implementation in C where movie data is read from a CSV file and stored in dynamically allocated memory. The user can query the data through an interactive menu.

## Architecture
<img src="architecture.png" width="600"/>

| Feature | Description |
|---|---|
| Year filter | Shows all movies released in a given year |
| Top rated | Shows the highest rated movie for each year |
| Language filter | Shows all movies available in a given language |

## Getting Started

### Prerequisites
![C](https://img.shields.io/badge/C-GCC-blue?logo=c&logoColor=white)

### Installation
```bash
git clone https://github.com/desibragg/Movie-Database-CLI.git
cd Movie-Database-CLI
```

### Compile and Run
```bash
gcc -o movies movies_query.c
./movies movies.csv
```

## Usage
```
Processed file movies.csv and parsed data for 24 movies

1. Show movies released in the specified year
2. Show highest rated movie for each year
3. Show the title and year of release of all movies in a specific language
4. Exit from the program

Enter a choice from 1 to 4:
```
