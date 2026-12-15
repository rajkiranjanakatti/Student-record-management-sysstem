#include "student.h"

void modify_student() {
    int roll;
    printf("Enter Roll No to Modify: ");
    scanf("%d", &roll);

    Student *temp = head;
    while (temp != NULL && temp->roll != roll) {
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Student not found!\n");
        return;
    }

    printf("Enter New Name: ");
    scanf("%s", temp->name);
    printf("Enter New Marks: ");
    scanf("%f", &temp->marks);

    printf("Student Modified Successfully!\n");
}
