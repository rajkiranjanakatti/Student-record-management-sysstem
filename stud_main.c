#include "student.h"

Student *head = NULL;

int main() {
    int choice;

    while (1) {
        printf("\n--- Student Management System ---\n");
        printf("1. Add Student\n");
        printf("2. Delete Student\n");
        printf("3. List Students\n");
        printf("4. Modify Student\n");
        printf("5. Sort Students\n");
        printf("6. Save Students\n");
        printf("7. Show Student\n");
        printf("8. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: add_student(); break;
            case 2: delete_student(); break;
            case 3: list_students(); break;
            case 4: modify_student(); break;
            case 5: sort_students(); break;
            case 6: save_students(); break;
            case 7: show_student(); break;
            case 8: printf("Exiting...\n"); return 0;
            default: printf("Invalid choice!\n");
        }
    }
}
