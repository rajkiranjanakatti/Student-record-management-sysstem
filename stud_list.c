#include "student.h"

void list_students() {
    if (head == NULL) {
        printf("No students found!\n");
        return;
    }

    Student *temp = head;
    printf("\n--- Student List ---\n");
    printf("Roll\tName\tMarks\n");
    while (temp != NULL) {
        printf("%d\t%s\t%.2f\n", temp->roll, temp->name, temp->marks);
        temp = temp->next;
    }
}
