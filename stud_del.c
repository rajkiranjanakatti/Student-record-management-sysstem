#include "student.h"

void delete_student() {
    int roll;
    printf("Enter Roll No to Delete: ");
    scanf("%d", &roll);

    if (head == NULL) {
        printf("No students to delete!\n");
        return;
    }

    Student *temp = head;
    Student *prev = NULL;

    while (temp != NULL && temp->roll != roll) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Student not found!\n");
        return;
    }

    if (prev == NULL) {
        head = temp->next;
    } else {
        prev->next = temp->next;
    }

    free(temp);
    printf("Student Deleted Successfully!\n");
}
