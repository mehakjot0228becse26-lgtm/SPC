/*
 * Name: Mehakjot Kaur
 * Roll No: 2610990228
 * Course: Structured Programming Concept (26CSE0106)
 * Experiment: Lab_19-20 (Lecture 19-20)
 * Aim: Create a program that calculates grades based on marks using if-else and else-if ladder. Implement a switch-case for displaying grade remarks.
 */

#include <stdio.h>

int main() {
    int marks;
    char grade;
    printf("Enter marks: ");
    scanf("%d", &marks);
    if(marks >= 90) grade = 'A';
    else if(marks >= 75) grade = 'B';
    else if(marks >= 60) grade = 'C';
    else if(marks >= 40) grade = 'D';
    else grade = 'F';
    printf("Grade: %c\n", grade);
    switch(grade) {
        case 'A': printf("Excellent\n"); break;
        case 'B': printf("Very good\n"); break;
        case 'C': printf("Good\n"); break;
        case 'D': printf("Pass\n"); break;
        case 'F': printf("Fail\n"); break;
    }
    return 0;
}
