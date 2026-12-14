#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "student.h"

void modify_student(Student *head)
{
    char mode;
    Student *p;
    int roll, matches = 0;
    float percentage;
    char name[50];

    if (head == NULL) {
        printf("No records to modify.\n");
        return;
    }

    printf("R : Search by roll number\nN : Search by name\nP : Search by percentage\nEnter choice: ");
    if (scanf(" %c", &mode) != 1) return;

    if (tolower((unsigned char)mode) == 'r') {
        printf("Enter roll number: ");
        if (scanf("%d", &roll) != 1) return;
        for (p = head; p != NULL && p->rollno != roll; p = p->next) {}
    } else if (tolower((unsigned char)mode) == 'n') {
        printf("Enter name: ");
        if (scanf(" %49[^\n]", name) != 1) return;
        p = NULL;
        for (Student *q = head; q != NULL; q = q->next) {
            if (strcmp(q->name, name) == 0) {
                printf("Roll: %d | Name: %s | Percentage: %.2f\n",
                       q->rollno, q->name, q->percentage);
                ++matches;
            }
        }
        if (matches == 0) {
            printf("No matching student found.\n");
            return;
        }
        printf("Enter roll number of the record to modify: ");
        if (scanf("%d", &roll) != 1) return;
        for (p = head; p != NULL && p->rollno != roll; p = p->next) {}
        if (p != NULL && strcmp(p->name, name) != 0) p = NULL;
    } else if (tolower((unsigned char)mode) == 'p') {
        printf("Enter percentage to search: ");
        if (scanf("%f", &percentage) != 1) return;
        p = NULL;
        for (Student *q = head; q != NULL; q = q->next) {
            if (q->percentage == percentage) {
                printf("Roll: %d | Name: %s | Percentage: %.2f\n",
                       q->rollno, q->name, q->percentage);
                ++matches;
            }
        }
        if (matches == 0) {
            printf("No matching student found.\n");
            return;
        }
        printf("Enter roll number of the record to modify: ");
        if (scanf("%d", &roll) != 1) return;
        for (p = head; p != NULL && p->rollno != roll; p = p->next) {}
        if (p != NULL && p->percentage != percentage) p = NULL;
    } else {
        printf("Invalid choice.\n");
        return;
    }

    if (p == NULL) {
        printf("Student record not found.\n");
        return;
    }

    printf("Current details: %s, %.2f%%\n", p->name, p->percentage);
    printf("Enter new name: ");
    if (scanf(" %49[^\n]", name) != 1) return;
    printf("Enter new percentage (0-100): ");
    if (scanf("%f", &percentage) != 1 ||
        percentage < 0.0f || percentage > 100.0f) {
        printf("Invalid percentage. Record not modified.\n");
        return;
    }

    strcpy(p->name, name);
    p->percentage = percentage;
    printf("Record updated successfully!\n");
}
