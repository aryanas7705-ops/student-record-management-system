#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "student.h"

static int roll_exists(const Student *head, int roll)
{
    while (head != NULL) {
        if (head->rollno == roll) return 1;
        head = head->next;
    }
    return 0;
}

static int smallest_available_roll(const Student *head)
{
    int roll = 1;
    while (roll_exists(head, roll)) ++roll;
    return roll;
}

void add_student(Student **head)
{
    Student *node = malloc(sizeof(*node));
    Student *tail;

    if (node == NULL) {
        printf("Memory allocation failed. Record not added.\n");
        return;
    }

    node->rollno = smallest_available_roll(*head);
    node->next = NULL;

    printf("Assigned Roll Number: %d\n", node->rollno);
    printf("Enter student name: ");
    if (scanf(" %49[^\n]", node->name) != 1) {
        printf("Invalid name. Record not added.\n");
        free(node);
        return;
    }

    printf("Enter percentage (0-100): ");
    if (scanf("%f", &node->percentage) != 1 ||
        node->percentage < 0.0f || node->percentage > 100.0f) {
        printf("Invalid percentage. Enter a value from 0 to 100.\n");
        free(node);
        return;
    }

    if (*head == NULL) {
        *head = node;
    } else {
        tail = *head;
        while (tail->next != NULL) tail = tail->next;
        tail->next = node;
    }
    printf("Student record added successfully!\n");
}
