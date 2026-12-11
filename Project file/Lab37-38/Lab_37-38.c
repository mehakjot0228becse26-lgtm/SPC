/*
 * Name: Mehakjot Kaur
 * Roll No: 2610990228
 * Course: Structured Programming Concept (26CSE0106)
 * Experiment: Lab_37-38 (Lecture 37-38)
 * Aim: Write program to Display Prime Numbers Between Intervals Using Function.
 */

#include <stdio.h>

int prime(int n) {
    int i;
    if(n<2) return 0;
    for(i=2; i*i<=n; i++)
        if(n%i==0) return 0;
    return 1;
}

int main() {
    int a, b, i;
    printf("Enter two limits: ");
    scanf("%d%d", &a, &b);
    for(i=a; i<=b; i++)
        if(prime(i)) printf("%d ", i);
    printf("\n");
    return 0;
}
