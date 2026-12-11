/*
 * Name: Mehakjot Kaur
 * Roll No: 2610990228
 * Course: Structured Programming Concept (26CSE0106)
 * Experiment: Lab_5-6 (Lecture 5-6)
 * Aim: Write a program using macros and preprocessor directives. Use #define to create constants and include stdio.h. Demonstrate the effect of comments in your code.
 */

#include <stdio.h>
#define PI 3.14

int main() {
    // Radius of the circle
    float r = 5;
    /* Area calculation using macro PI */
    printf("Area = %.2f\n", PI * r * r);
    return 0;
}
