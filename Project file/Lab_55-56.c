/*
 * Name: Mehakjot Kaur
 * Roll No: 2610990228
 * Course: Structured Programming Concept (26CSE0106)
 * Experiment: Lab_55-56 (Lecture 55-56)
 * Aim: Create a program to add two complex numbers using the concept of structures in C.
 */

#include <stdio.h>

struct complex {
    float real, imag;
};

int main() {
    struct complex a, b, c;
    printf("Enter real and imaginary parts of first number: ");
    scanf("%f%f", &a.real, &a.imag);
    printf("Enter real and imaginary parts of second number: ");
    scanf("%f%f", &b.real, &b.imag);
    c.real = a.real + b.real;
    c.imag = a.imag + b.imag;
    printf("Sum = %.1f %+.1fi\n", c.real, c.imag);
    return 0;
}
