#ifndef STUDENT_H
#define STUDENT_H

#define DATA_FILE "student.dat"

struct student {
    int rollno;
    char name[50];
    float percentage;
    struct student *next;
};

typedef struct student Student;

void add_student(Student **head);
void delete_student(Student **head);
void show_students(const Student *head);
void modify_student(Student *head);
void save_students(const Student *head);
void load_students(Student **head);
void sort_students(Student *head);
void delete_all_students(Student **head);
void reverse_students(Student **head);
void free_students(Student **head);

#endif
