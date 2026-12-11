/*
 * Name: Mehakjot Kaur
 * Roll No: 2610990228
 * Course: Structured Programming Concept (26CSE0106)
 * Experiment: Lab_21-22 (Lecture 21-22)
 * Aim: Create a program using while loop to print the sum of first n natural numbers.
 */

#include <stdio.h>

int main() {
    int n, i=1, sum=0;
    printf("Enter n: ");
    scanf("%d", &n);
    while(i<=n) {
        sum += i;
        i++;
    }
    printf("Sum = %d\n", sum);
    return 0;
}
