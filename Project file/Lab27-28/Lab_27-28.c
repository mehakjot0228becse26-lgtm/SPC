/*
 * Name: Mehakjot Kaur
 * Roll No: 2610990228
 * Course: Structured Programming Concept (26CSE0106)
 * Experiment: Lab_27-28 (Lecture 27-28)
 * Aim: Implement a program to generate the Fibonacci series.
 */

#include <stdio.h>

int main() {
    int n, a=0, b=1, c, i;
    printf("Enter number of terms: ");
    scanf("%d", &n);
    for(i=0; i<n; i++) {
        printf("%d ", a);
        c = a+b;
        a = b;
        b = c;
    }
    printf("\n");
    return 0;
}
