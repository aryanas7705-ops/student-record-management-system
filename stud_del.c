#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "student.h"

static Student *find_roll(Student *head, int roll, Student **previous)
{
    *previous = NULL;
    while (head != NULL && head->rollno != roll) {
        *previous = head;
        head = head->next;
    }
    return head;
}

void delete_student(Student **head)
{
    char mode;
    Student *current, *previous = NULL;
    int roll;

    if (*head == NULL) {
        printf("No records to delete.\n");
        return;
    }

    printf("R : Delete by roll number\nN : Delete by name\nEnter choice: ");
    if (scanf(" %c", &mode) != 1) return;

    if (tolower((unsigned char)mode) == 'r') {
        printf("Enter roll number: ");
        if (scanf("%d", &roll) != 1) {
            printf("Invalid roll number.\n");
            return;
        }
    } else if (tolower((unsigned char)mode) == 'n') {
        char name[50];
        int matches = 0;
        printf("Enter name: ");
        if (scanf(" %49[^\n]", name) != 1) return;

        for (current = *head; current != NULL; current = current->next) {
            if (strcmp(current->name, name) == 0) {
                printf("Roll: %d | Name: %s | Percentage: %.2f\n",
                       current->rollno, current->name, current->percentage);
                ++matches;
            }
        }
        if (matches == 0) {
            printf("No matching student found.\n");
            return;
        }
        printf("Enter roll number of the record to delete: ");
        if (scanf("%d", &roll) != 1) return;
    } else {
        printf("Invalid choice.\n");
        return;
    }

    current = find_roll(*head, roll, &previous);
    if (current == NULL) {
        printf("Student record not found.\n");
        return;
    }
    if (previous == NULL) *head = current->next;
    else previous->next = current->next;

    free(current);
    printf("Student record deleted successfully!\n");
}
