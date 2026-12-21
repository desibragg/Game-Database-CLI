# Game Database CLI 🎮

**Live site:** [desibragg.github.io/Game-Database-CLI](https://desibragg.github.io/Game-Database-CLI/)

A C program that parses video game data from a CSV file and queries it using a linked list.

## Overview

This project loads video game records from a CSV file into a linked list and lets you query them through an interactive menu.

## Architecture
<img src="architecture.png" width="600"/>

| Feature | Description |
|---|---|
| Year filter | Shows all games released in a given year |
| Top rated | Shows the highest rated game for each year |
| Platform filter | Shows all games available on a given platform |

## Getting Started

### Prerequisites
![C](https://img.shields.io/badge/C-GCC-blue?logo=c&logoColor=white)

### Installation
```bash
git clone https://github.com/desibragg/Game-Database-CLI.git
cd Game-Database-CLI
```

### Compile and Run
```bash
gcc -o games game_query.c
./games games.csv
```

## Usage
```
Processed file games.csv and parsed data for 12 games

1. Show games released in the specified year
2. Show highest rated game for each year
3. Show the title and year of release of all games on a specific platform
4. Exit from the program

Enter a choice from 1 to 4:
```
