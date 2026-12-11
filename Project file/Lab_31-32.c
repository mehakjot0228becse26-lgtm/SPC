/*
 * Name: Mehakjot Kaur
 * Roll No: 2610990228
 * Course: Structured Programming Concept (26CSE0106)
 * Experiment: Lab_31-32 (Lecture 31-32)
 * Aim: Write a program to print the following patterns: (a) left-aligned increasing triangle of stars (b) right-aligned increasing triangle of stars.
 */

#include <stdio.h>

int main() {
    int i, j;
    for(i=1; i<=6; i++) {
        for(j=1; j<=i; j++) printf("* ");
        printf("\n");
    }
    printf("\n");
    for(i=1; i<=6; i++) {
        for(j=1; j<=6-i; j++) printf("  ");
        for(j=1; j<=i; j++) printf("* ");
        printf("\n");
    }
    return 0;
}
