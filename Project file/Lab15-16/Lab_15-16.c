/*
 * Name: Mehakjot Kaur
 * Roll No: 2610990228
 * Course: Structured Programming Concept (26CSE0106)
 * Experiment: Lab_15-16 (Lecture 15-16)
 * Aim: Write a program using ternary operator to find the maximum of three numbers. Perform type casting between int, float, and char types.
 */

#include <stdio.h>

int main() {
    int a, b, c, max;
    printf("Enter three numbers: ");
    scanf("%d%d%d", &a, &b, &c);
    max = (a>b) ? ((a>c)?a:c) : ((b>c)?b:c);
    printf("Maximum = %d\n", max);
    printf("Int to float: %.2f\n", (float)a);
    printf("Float to int: %d\n", (int)5.8);
    printf("Int to char: %c\n", (char)65);
    printf("Char to int: %d\n", (int)'A');
    return 0;
}
