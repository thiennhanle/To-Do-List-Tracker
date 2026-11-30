# To-Do-List-Tracker

## 📌 Table of Contents
- [Overview](#overview)
- [Features](#features)
- [Built with](#built-with)
- [Development Process](#development-process)
- [How to run](#how-to-run-mac-or-linux)
- [Photos](#photos)
- [Challenge and Reflections](#challenge-and-reflections)
- [Outcome](#outcome)
- [Future Improvements](#future-improvements)

## Overview
To-Do List Tracker is a command-line application written in C that helps users organize and manage their daily tasks, mark tasks as completed(1) or incomplete(0), and delete tasks they no longer need.

The application saves tasks in a text file called 'tasks.tx', allowing users to keep their tasks even after closing the program.

## Features
- Add new tasks
- Check/Uncheck tasks
- Delete tasks
- Keep track of daily activities

## Built with 
- C and its standard library
- Structs, array, function and file handling
- gcc compiler

## Development Process
The project is organized around several main operations, including adding, updating, displaying, and deleting tasks.

Structure and arrays are used to organized task information. Functions are used to separate different operations.

File handling is used to store tasks information in 'tasks.txt' so that user can access their saved tasks at anytime.

## How to run ( Mac or Linux)      
### Step 1: Compile and run the program
```
gcc todolist.c -o todolist           
./todolist                           
```

### Step 2: Use the application
Follow the unstructions displayed in the terminal to manage your tasks.

## Photos
<img width="580" height="127" alt="Screenshot 2026-11-29 at 18 00 20" src="https://github.com/user-attachments/assets/205cbbdb-7fdc-4460-9ac1-2c8cd196d8a5" />

<img width="660" height="184" alt="Screenshot 2026-11-29 at 18 00 45" src="https://github.com/user-attachments/assets/6e00bed2-92d3-4710-818d-fd72eb28a173" />

## Outcome
The application are made to provide a simple way for users to manage their daily tasks directly from the terminal.

## Future Improvements
- Adding deadlines for tasks
- Organizing tasks into categories



