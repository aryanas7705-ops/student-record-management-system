#include <stdio.h>
#include "student.h"

void show_students(const Student *head)
{
    if (head == NULL) {
        printf("No student records available.\n");
        return;
    }

    printf("\n%-10s %-30s %-12s\n", "Roll No.", "Name", "Percentage");
    printf("------------------------------------------------------------\n");
    while (head != NULL) {
        printf("%-10d %-30s %8.2f\n",
               head->rollno, head->name, head->percentage);
        head = head->next;
    }
    printf("------------------------------------------------------------\n");
}
