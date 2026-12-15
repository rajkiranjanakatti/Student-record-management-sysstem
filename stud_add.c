#include "student.h"

void add_student() {
    Student *newNode = (Student *)malloc(sizeof(Student));
    if (newNode == NULL) {
        printf("Memory not available!\n");
        return;
    }

    printf("Enter Roll No: ");
    scanf("%d", &newNode->roll);
    printf("Enter Name: ");
    scanf("%s", newNode->name);
    printf("Enter Marks: ");
    scanf("%f", &newNode->marks);

    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
    } else {
        Student *temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
    printf("Student Added Successfully!\n");
}
