/*
 * Name: Mehakjot Kaur
 * Roll No: 2610990228
 * Course: Structured Programming Concept (26CSE0106)
 * Experiment: Lab_23-24 (Lecture 23-24)
 * Aim: Create a program to check a number is Armstrong or not using for loop.
 */

#include <stdio.h>

int main() {
    int n, temp, digit, count=0, sum=0, i, power;
    printf("Enter a number: ");
    scanf("%d", &n);
    for(temp=n; temp>0; temp/=10)
        count++;
    for(temp=n; temp>0; temp/=10) {
        digit = temp%10;
        power = 1;
        for(i=0; i<count; i++)
            power *= digit;
        sum += power;
    }
    if(sum==n) printf("Armstrong number\n");
    else printf("Not an Armstrong number\n");
    return 0;
}
