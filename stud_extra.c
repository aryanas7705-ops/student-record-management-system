#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "student.h"

void sort_students(Student *head)
{
    char mode;
    Student *i, *j;
    int roll_temp;
    float percentage_temp;
    char name_temp[50];

    if (head == NULL || head->next == NULL) {
        printf("Not enough records to sort.\n");
        return;
    }

    printf("N : Sort by name\nP : Sort by percentage (descending)\nEnter choice: ");
    if (scanf(" %c", &mode) != 1) return;

    if (mode != 'n' && mode != 'N' && mode != 'p' && mode != 'P') {
        printf("Invalid choice.\n");
        return;
    }

    /* Swap student data, not the next pointers. The linked list stays connected. */
    for (i = head; i != NULL; i = i->next) {
        for (j = i->next; j != NULL; j = j->next) {
            int should_swap;
            if (mode == 'n' || mode == 'N')
                should_swap = strcmp(i->name, j->name) > 0;
            else
                should_swap = i->percentage < j->percentage;

            if (should_swap) {
                roll_temp = i->rollno;
                i->rollno = j->rollno;
                j->rollno = roll_temp;

                percentage_temp = i->percentage;
                i->percentage = j->percentage;
                j->percentage = percentage_temp;

                strcpy(name_temp, i->name);
                strcpy(i->name, j->name);
                strcpy(j->name, name_temp);
            }
        }
    }
    printf("Records sorted successfully!\n");
}

void delete_all_students(Student **head)
{
    Student *current = *head;
    while (current != NULL) {
        Student *next = current->next;
        free(current);
        current = next;
    }
    *head = NULL;
    printf("All student records deleted from memory.\n");
}

void reverse_students(Student **head)
{
    Student *previous = NULL;
    Student *current = *head;
    Student *next = NULL;

    while (current != NULL) {
        next = current->next;
        current->next = previous;
        previous = current;
        current = next;
    }
    *head = previous;
    printf("Linked list reversed successfully!\n");
}

void free_students(Student **head)
{
    Student *current = *head;
    while (current != NULL) {
        Student *next = current->next;
        free(current);
        current = next;
    }
    *head = NULL;
}
