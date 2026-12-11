/*
 * Name: Mehakjot Kaur
 * Roll No: 2610990228
 * Course: Structured Programming Concept (26CSE0106)
 * Experiment: Lab_13-14 (Lecture 13-14)
 * Aim: Implement a program to perform arithmetic, relational, logical, assignment, increment/decrement, and bitwise operations. Display results clearly.
 */

#include <stdio.h>

int main() {
    int a = 10, b = 3;
    printf("Arithmetic: %d %d %d %d %d\n", a+b, a-b, a*b, a/b, a%b);
    printf("Relational: %d %d\n", a>b, a==b);
    printf("Logical: %d %d %d\n", a&&b, a||b, !a);
    printf("Bitwise: %d %d %d %d %d\n", a&b, a|b, a^b, a<<1, a>>1);
    a += b;
    printf("Assignment: %d\n", a);
    a++;
    printf("Increment: %d\n", a);
    a--;
    printf("Decrement: %d\n", a);
    return 0;
}
