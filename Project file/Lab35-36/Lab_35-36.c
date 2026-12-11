/*
 * Name: Mehakjot Kaur
 * Roll No: 2610990228
 * Course: Structured Programming Concept (26CSE0106)
 * Experiment: Lab_35-36 (Lecture 35-36)
 * Aim: Write programs for: (a) printing first 10 Fibonacci numbers, (b) sum of even numbers till N, (c) use break/continue/goto in a loop.
 */

#include <stdio.h>

int main() {
    int a=0, b=1, c, i, n, sum=0;
    printf("Fibonacci: ");
    for(i=0; i<10; i++) {
        printf("%d ", a);
        c=a+b; a=b; b=c;
    }
    printf("\nEnter N: ");
    scanf("%d", &n);
    for(i=1; i<=n; i++) {
        if(i%2!=0) continue;
        sum+=i;
    }
    printf("Sum of even numbers = %d\n", sum);
    for(i=1; i<=10; i++) {
        if(i==3) continue;
        if(i==6) break;
        printf("%d ", i);
    }
    goto end;
    end:
    printf("\nLoop finished\n");
    return 0;
}
