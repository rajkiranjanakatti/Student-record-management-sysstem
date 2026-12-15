#include "student.h"

void show_student() {
    int roll;
    printf("Enter Roll No to Show: ");
    scanf("%d", &roll);

    Student *temp = head;
    while (temp != NULL && temp->roll != roll) {
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Student not found!\n");
        return;
    }

    printf("\n--- Student Details ---\n");
    printf("Roll: %d\n", temp->roll);
    printf("Name: %s\n", temp->name);
    printf("Marks: %.2f\n", temp->marks);
}
