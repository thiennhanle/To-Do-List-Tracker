# To-Do-List-Tracker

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



