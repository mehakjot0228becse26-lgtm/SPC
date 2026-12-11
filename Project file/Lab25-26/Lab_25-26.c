/*
 * Name: Mehakjot Kaur
 * Roll No: 2610990228
 * Course: Structured Programming Concept (26CSE0106)
 * Experiment: Lab_25-26 (Lecture 25-26)
 * Aim: Create a program to count the digits in a number and then print the reverse of the number also.
 */

#include <stdio.h>

int main() {
    int n, count=0, rev=0;
    printf("Enter a number: ");
    scanf("%d", &n);
    do {
        rev = rev*10 + n%10;
        count++;
        n /= 10;
    } while(n!=0);
    printf("Digits = %d\nReverse = %d\n", count, rev);
    return 0;
}
