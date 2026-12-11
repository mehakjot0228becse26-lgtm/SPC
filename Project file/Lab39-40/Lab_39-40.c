/*
 * Name: Mehakjot Kaur
 * Roll No: 2610990228
 * Course: Structured Programming Concept (26CSE0106)
 * Experiment: Lab_39-40 (Lecture 39-40)
 * Aim: Write user-defined functions for (a) calculating factorial, (b) checking prime number, and (c) swapping two numbers.
 */

#include <stdio.h>

int factorial(int n) {
    int i, f=1;
    for(i=1; i<=n; i++) f*=i;
    return f;
}

int prime(int n) {
    int i;
    if(n<2) return 0;
    for(i=2; i*i<=n; i++)
        if(n%i==0) return 0;
    return 1;
}

void swap(int *a, int *b) {
    int t=*a;
    *a=*b; *b=t;
}

int main() {
    int n, a, b;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("Factorial = %d\n", factorial(n));
    printf("%s\n", prime(n)?"Prime":"Not prime");
    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);
    swap(&a, &b);
    printf("After swapping: %d %d\n", a, b);
    return 0;
}
