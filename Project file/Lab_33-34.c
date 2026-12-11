/*
 * Name: Mehakjot Kaur
 * Roll No: 2610990228
 * Course: Structured Programming Concept (26CSE0106)
 * Experiment: Lab_33-34 (Lecture 33-34)
 * Aim: Write the program to print the following pattern: a 6 by 6 multiplication table from 1 to 36 as shown in the syllabus.
 */

#include <stdio.h>

int main() {
    int i, j;
    for(i=1; i<=6; i++) {
        for(j=1; j<=6; j++)
            printf("%3d", i*j);
        printf("\n");
    }
    return 0;
}
