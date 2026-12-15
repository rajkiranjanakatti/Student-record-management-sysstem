#ifndef STUDENT_H
#define STUDENT_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct student {
    int roll;
    char name[30];
    float marks;
    struct student *next;
} Student;

extern Student *head;

void add_student();
void delete_student();
void list_students();
void modify_student();
void sort_students();
void save_students();
void show_student();

#endif
