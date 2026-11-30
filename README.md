# To-Do-List-Tracker
An to-do list application coded using C to help user keep track of and managetheir daily tasks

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
To-Do List Tracker is a command-line application written in C that helps users organize and manage their daily tasks, mark tasks as completed (1) or incomplete (0), and delete tasks they no longer need.

The application saves tasks in a text file called 'tasks.txt', allowing users to keep their tasks even after closing the program.

## Features
- Add new tasks
- Check/Uncheck tasks
- Delete tasks
- Keep track of daily activities

## Built with 
- C and its standard library
- Structs, arrays, functions and file handling
- GCC compiler

## Development Process
The project is organized around several main operations, including adding, updating, displaying, and deleting tasks.

Structures and arrays are used to organized task information. Functions are used to separate different operations.

File handling is used to store task information in 'tasks.txt' so that users can access their saved tasks at anytime.

## How to run (Mac or Linux)      
### Step 1: Compile and run the program
```
gcc todolist.c -o todolist           
./todolist                           
```

### Step 2: Use the application
Follow the unstructions displayed in the terminal to manage your tasks.

## Photos
Figure 1: The main interface displaying completed and incomplete tasks, the number of remaining tasks, and available commands.
<img width="580" height="127" alt="Screenshot 2026-11-29 at 18 00 20" src="https://github.com/user-attachments/assets/205cbbdb-7fdc-4460-9ac1-2c8cd196d8a5" />

Figure 2: The tasks.txt file storing tasks description and their completion status, (0) represents incomplete and (1) represents completed.
<img width="439" height="213" alt="Screenshot 2026-11-29 at 18 12 44" src="https://github.com/user-attachments/assets/48634b43-b2c4-429a-b2ad-c31ec6ecd049" />

## Challenge and Reflections
The most challenging parr of this to-do list project was managing task information and saving it after the program is closed. I used file handling to organize and store the tasks. Through this project, I improved my understanding of C programming, and learned how to combine different programming concepts to build a functional application.

## Outcome
The application provide a simple way for users to manage their daily tasks directly from the terminal.

## Future Improvements
- Adding deadlines for tasks
- Organizing tasks into categories



