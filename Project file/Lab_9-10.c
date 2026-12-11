/*
 * Name: Mehakjot Kaur
 * Roll No: 2610990228
 * Course: Structured Programming Concept (26CSE0106)
 * Experiment: Lab_9-10 (Lecture 9-10)
 * Aim: Declare variables of different types (int, float, char) and constants. Assign values and print them. Experiment with naming conventions and scope.
 */

#include <stdio.h>

int main() {
    int age = 18;
    float marks = 85.5;
    char grade = 'A';
    const int total = 100;
    printf("Age = %d\nMarks = %.1f\nGrade = %c\n", age, marks, grade);
    printf("Total = %d\n", total);
    {
        int age = 20;
        printf("Local age = %d\n", age);
    }
    return 0;
}
