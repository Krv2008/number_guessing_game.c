# Number Guessing Game (C)

A console-based number guessing game written in C for Windows. It picks a random number between **1 and 100**, gives higher/lower hints, saves every game's attempt count to `count.txt`, and compares your run against the previous lowest-attempt record.

## Features

- Random target generation from `1` to `100` using `srand(time(0))`
- UTF-8 console output support (`SetConsoleOutputCP(CP_UTF8)`) for emojis
- Persistent attempt logging in `count.txt`
- Record tracking (new record, tie, or try again)

## Requirements

- Windows OS (uses `<windows.h>` and `SetConsoleOutputCP`)
- A C compiler such as **MinGW (`gcc`)** or **MSVC**

## Build & Run

Using `gcc` in Command Prompt or PowerShell:

```bash
gcc number_guessing_game.c -o number_guessing_game.exe
number_guessing_game.exe
