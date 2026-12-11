/*
 * Name: Mehakjot Kaur
 * Roll No: 2610990228
 * Course: Structured Programming Concept (26CSE0106)
 * Experiment: Lab_41-42 (Lecture 41-42)
 * Aim: Experiment with auto, static, register, and extern variables.
 */

#include <stdio.h>

int x=10;

void show() {
    static int s=0;
    s++;
    printf("Static = %d\n", s);
}

int main() {
    auto int a=5;
    register int r=7;
    extern int x;
    printf("Auto = %d\nRegister = %d\nExtern = %d\n", a, r, x);
    show();
    show();
    return 0;
}
