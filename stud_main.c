#include <stdio.h>
#include <ctype.h>
#include "student.h"

static void show_menu(void)
{
    printf("\n******** STUDENT RECORD MENU ********\n");
    printf("a/A : Add new record\n");
    printf("d/D : Delete a record\n");
    printf("s/S : Show the list\n");
    printf("m/M : Modify a record\n");
    printf("v/V : Save records\n");
    printf("e/E : Exit\n");
    printf("t/T : Sort the list\n");
    printf("l/L : Delete all records\n");
    printf("r/R : Reverse the list\n");
    printf("Enter your choice: ");
}

int main(void)
{
    Student *head = NULL;
    char choice;

    load_students(&head);

    for (;;) {
        show_menu();
        if (scanf(" %c", &choice) != 1) {
            printf("\nInput ended. Releasing memory.\n");
            free_students(&head);
            break;
        }

        switch (tolower((unsigned char)choice)) {
        case 'a':
            add_student(&head);
            break;
        case 'd':
            delete_student(&head);
            break;
        case 's':
            show_students(head);
            break;
        case 'm':
            modify_student(head);
            break;
        case 'v':
            save_students(head);
            break;
        case 't':
            sort_students(head);
            break;
        case 'l':
            delete_all_students(&head);
            break;
        case 'r':
            reverse_students(&head);
            break;
        case 'e': {
            char exit_choice;
            printf("S : Save and exit\nE : Exit without saving\n");
            printf("Enter choice: ");
            if (scanf(" %c", &exit_choice) != 1) {
                free_students(&head);
                return 0;
            }
            if (tolower((unsigned char)exit_choice) == 's') {
                save_students(head);
            } else if (tolower((unsigned char)exit_choice) != 'e') {
                printf("Invalid choice. Returning to menu.\n");
                break;
            }
            free_students(&head);
            printf("Memory released successfully. Thank you!\n");
            return 0;
        }
        default:
            printf("Invalid menu choice. Please try again.\n");
        }
    }
    return 0;
}
