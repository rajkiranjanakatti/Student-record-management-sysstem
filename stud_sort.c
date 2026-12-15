#include "student.h"

void sort_students() {
    if (head == NULL) {
        printf("No students to sort!\n");
        return;
    }

    Student *i, *j;
    int tempRoll;
    char tempName[30];
    float tempMarks;

    for (i = head; i->next != NULL; i = i->next) {
        for (j = i->next; j != NULL; j = j->next) {
            if (i->marks < j->marks) {
                tempRoll = i->roll;
                i->roll = j->roll;
                j->roll = tempRoll;

                strcpy(tempName, i->name);
                strcpy(i->name, j->name);
                strcpy(j->name, tempName);

                tempMarks = i->marks;
                i->marks = j->marks;
                j->marks = tempMarks;
            }
        }
    }
    printf("Students Sorted by Marks!\n");
}
