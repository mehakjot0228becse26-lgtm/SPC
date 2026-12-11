/*
 * Name: Mehakjot Kaur
 * Roll No: 2610990228
 * Course: Structured Programming Concept (26CSE0106)
 * Experiment: Lab_51-52 (Lecture 51-52)
 * Aim: Implement a structure for student details. Store multiple students in an array and display their information.
 */

#include <stdio.h>

struct student {
    int roll;
    char name[20];
    float marks;
};

int main() {
    struct student s[3];
    int i;
    for(i=0; i<3; i++) {
        printf("Enter roll, name and marks: ");
        scanf("%d%19s%f", &s[i].roll, s[i].name, &s[i].marks);
    }
    printf("Student details:\n");
    for(i=0; i<3; i++)
        printf("%d %s %.2f\n", s[i].roll, s[i].name, s[i].marks);
    return 0;
}
