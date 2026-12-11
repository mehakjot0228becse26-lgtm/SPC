/*
 * Name: Mehakjot Kaur
 * Roll No: 2610990228
 * Course: Structured Programming Concept (26CSE0106)
 * Experiment: Lab_7-8 (Lecture 7-8)
 * Aim: Write a C program to take user input of name, age, and marks in three subjects. Print the details in a formatted way.
 */

#include <stdio.h>

int main() {
    char name[50];
    int age, a, b, c;
    printf("Enter name: ");
    scanf("%49s", name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks in three subjects: ");
    scanf("%d%d%d", &a, &b, &c);
    printf("Name: %s\nAge: %d\nMarks: %d %d %d\n", name, age, a, b, c);
    return 0;
}
