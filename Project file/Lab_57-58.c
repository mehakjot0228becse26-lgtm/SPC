/*
 * Name: Mehakjot Kaur
 * Roll No: 2610990228
 * Course: Structured Programming Concept (26CSE0106)
 * Experiment: Lab_57-58 (Lecture 57-58)
 * Aim: Implement in C to store the information of five employees using both concepts i.e. array of structure and array within structure.
 */

#include <stdio.h>

struct employee {
    int id;
    char name[20];
    float salary;
};

int main() {
    struct employee e[5];
    int i;
    for(i=0; i<5; i++) {
        printf("Enter id, name and salary: ");
        scanf("%d%19s%f", &e[i].id, e[i].name, &e[i].salary);
    }
    printf("Employee details:\n");
    for(i=0; i<5; i++)
        printf("%d %s %.2f\n", e[i].id, e[i].name, e[i].salary);
    return 0;
}
