/*
 * Name: Mehakjot Kaur
 * Roll No: 2610990228
 * Course: Structured Programming Concept (26CSE0106)
 * Experiment: Lab_17-18 (Lecture 17-18)
 * Aim: Write a program to evaluate each of the following equations: (i) V = u + at. (ii) S = ut + 1/2 at^2 (iii) T = 2*a + sqrt(b) + 9c (iv) H = sqrt(b^2 + p^2).
 */

#include <stdio.h>
#include <math.h>

int main() {
    float u=5, a=2, t=3, b=4, c=2, p=3;
    float v, s, T, h;
    v = u + a*t;
    s = u*t + 0.5*a*t*t;
    T = 2*a + sqrt(b) + 9*c;
    h = sqrt(b*b + p*p);
    printf("V = %.2f\nS = %.2f\nT = %.2f\nH = %.2f\n", v, s, T, h);
    return 0;
}
