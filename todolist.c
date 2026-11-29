#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_TASKS 100
#define MAX_LEN 200 
#define SAVE_FILE "tasks.txt"

typedef struct {
    int done;
    char text[MAX_LEN];
} Task;

Task tasks[MAX_TASKS];
int count = 0;

// Read one line without the newline; extra characters are ignore
// Return 0 when there is no more input
int read_line(FILE *in, char *buf, int size) {
    if (!fgets(buf, size, in)) return 0;
    char *newline = strchr(buf, '\n');
    if (newline) {
        *newline = '\0';
    }
    else {
        int c;
        while ((c = fgetc(in)) != '\n' && c != EOF) {}
    }
    return 1;
}

//Saved line
void load(void) {
    FILE *f = fopen(SAVE_FILE, "r");
    if (!f) return;
    char line[MAX_LEN + 2];
    while (count < MAX_TASKS && read_line(f, line, sizeof line)) {
        if (strlen(line) < 3) continue;
        tasks[count].done = (line[0] == '1');
        snprintf(tasks[count].text, MAX_LEN, "%s", line + 2);
        count++;
    }
    fclose(f);
}

void save(void) {
    FILE *f = fopen(SAVE_FILE, "w");
    if (!f) {
        printf("Could not save tasks.\n");
        return;
    }
    for (int i = 0; i < count; i ++) {
        fprintf(f, "%d %s\n", tasks[i].done, tasks[i].text);
    }
    fclose(f);
}

void show(void) {
    int left = 0;
    printf("\n=== To-Do List ===\n");
    for (int i =0; i < count; i++) {
        printf("%d. [%c] %s\n",  i + 1, tasks[i].done ? 'x' : ' ', tasks[i].text);
        if (!tasks[i].done) left++;
    }
    printf("%d %s left\n", left, left == 1 ? "task" : "tasks");
}

void add(void) {
    if (count >= MAX_TASKS) {
        printf("The list is full.\n");
        return;
    }
    char text[MAX_LEN];
    printf("New task: ");
    if (!read_line(stdin, text, sizeof text) || text[0] == '\0') return;
    tasks[count].done = 0;
    strcpy(tasks[count].text, text);
    count++;
    save();
}

//Ask for tasks number 
int pick(void) {
    char buf[20];
    printf("Task number: ");
    if (!read_line(stdin, buf, sizeof buf)) return -1;
    int n = atoi(buf);
    if (n < 1 || n > count) {
        printf ("No task with that number.\n");
        return -1;
    }
    return n - 1;
}

void toggle(void) {
    int i = pick();
    if (i < 0) return;
    tasks[i].done = ! tasks[i].done;
    save();
}

void delete_task(void) {
    int i = pick();
    if (i < 0) return;
    for (; i < count - 1; i++) {
        tasks[i] = tasks[i + 1];
    }
    count--;
    save();
}

int main (void) {
    char choice[20];
    load();
    while(1) {
        show();
        printf("\n(a)dd (c)heck/uncheck (d)elete (q)uit: ");
        if (!read_line(stdin, choice, sizeof choice)) break;
        switch (choice[0]) {
            case 'a': add(); break;
            case 'c': toggle(); break;
            case 'd': delete_task(); break;
            case 'q': return 0;
            default: printf("Type a, c, d, or q.\n");
        }
    }
    return 0;
}