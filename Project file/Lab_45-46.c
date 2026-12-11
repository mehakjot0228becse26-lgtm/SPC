/*
 * Name: Mehakjot Kaur
 * Roll No: 2610990228
 * Course: Structured Programming Concept (26CSE0106)
 * Experiment: Lab_45-46 (Lecture 45-46)
 * Aim: Practice while an array of integers is given, find all duplicates in the array.
 */

#include <stdio.h>

int main() {
    int a[6], i, j, k, seen;
    printf("Enter six integers: ");
    for(i=0; i<6; i++) scanf("%d", &a[i]);
    printf("Duplicates: ");
    for(i=0; i<6; i++) {
        seen=0;
        for(k=0; k<i; k++)
            if(a[k]==a[i]) seen=1;
        if(seen) continue;
        for(j=i+1; j<6; j++)
            if(a[i]==a[j]) {
                printf("%d ", a[i]);
                break;
            }
    }
    printf("\n");
    return 0;
}
