/*
 * Name: Mehakjot Kaur
 * Roll No: 2610990228
 * Course: Structured Programming Concept (26CSE0106)
 * Experiment: Lab_11-12 (Lecture 11-12)
 * Aim: Write a program to demonstrate different data types and type modifiers. Print sizes using sizeof() and perform sample arithmetic operations.
 */

#include <stdio.h>

int main() {
    int a = 10, b = 3;
    short int s = 5;
    long int l = 10000;
    unsigned int u = 20;
    printf("int: %zu bytes\n", sizeof(a));
    printf("float: %zu bytes\n", sizeof(float));
    printf("char: %zu bytes\n", sizeof(char));
    printf("double: %zu bytes\n", sizeof(double));
    printf("short: %zu, long: %zu, unsigned: %zu\n", sizeof(s), sizeof(l), sizeof(u));
    printf("Sum = %d, Product = %d\n", a+b, a*b);
    return 0;
}
