#include "student.h"

void save_students() {
    FILE *fp = fopen("students.txt", "w");
    if (fp == NULL) {
        printf("Cannot open file!\n");
        return;
    }

    Student *temp = head;
    while (temp != NULL) {
        fprintf(fp, "%d %s %.2f\n", temp->roll, temp->name, temp->marks);
        temp = temp->next;
    }

    fclose(fp);
    printf("Students Saved to students.txt Successfully!\n");
}
