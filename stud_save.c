#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "student.h"

/* Save fields individually: never write the node's next pointer to the file. */
void save_students(const Student *head)
{
    FILE *fp = fopen(DATA_FILE, "w");
    if (fp == NULL) {
        perror("Could not open student.dat for saving");
        return;
    }

    while (head != NULL) {
        if (fprintf(fp, "%d\n%s\n%.2f\n",
                    head->rollno, head->name, head->percentage) < 0) {
            printf("Error while writing student records.\n");
            fclose(fp);
            return;
        }
        head = head->next;
    }

    if (fclose(fp) != 0) {
        printf("Error closing student.dat.\n");
        return;
    }
    printf("Records saved successfully in %s.\n", DATA_FILE);
}

void load_students(Student **head)
{
    FILE *fp = fopen(DATA_FILE, "r");
    Student *node, *tail = NULL;
    int roll;
    char name[50];
    float percentage;

    if (fp == NULL) {
        printf("No saved data found. Starting with an empty list.\n");
        return;
    }

    while (fscanf(fp, "%d\n", &roll) == 1) {
        if (fgets(name, sizeof(name), fp) == NULL) break;
        name[strcspn(name, "\n")] = '\0';
        if (fscanf(fp, "%f\n", &percentage) != 1) break;

        if (roll <= 0 || name[0] == '\0' ||
            percentage < 0.0f || percentage > 100.0f) continue;

        node = malloc(sizeof(*node));
        if (node == NULL) {
            printf("Memory allocation failed while loading records.\n");
            break;
        }
        node->rollno = roll;
        strcpy(node->name, name);
        node->percentage = percentage;
        node->next = NULL;

        if (*head == NULL) *head = node;
        else tail->next = node;
        tail = node;
    }

    fclose(fp);
    if (*head != NULL) printf("Saved student records loaded successfully.\n");
}
