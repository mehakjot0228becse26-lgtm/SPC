/*
 * Name: Mehakjot Kaur
 * Roll No: 2610990228
 * Course: Structured Programming Concept (26CSE0106)
 * Experiment: Lab_53-54 (Lecture 53-54)
 * Aim: Create a program to add two distances in inch & feet using the concept of structures.
 */

#include <stdio.h>

struct distance {
    int feet, inch;
};

int main() {
    struct distance a, b, c;
    printf("Enter first distance (feet inches): ");
    scanf("%d%d", &a.feet, &a.inch);
    printf("Enter second distance (feet inches): ");
    scanf("%d%d", &b.feet, &b.inch);
    c.inch = a.inch + b.inch;
    c.feet = a.feet + b.feet + c.inch/12;
    c.inch = c.inch%12;
    printf("Sum = %d feet %d inches\n", c.feet, c.inch);
    return 0;
}
