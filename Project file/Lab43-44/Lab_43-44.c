/*
 * Name: Mehakjot Kaur
 * Roll No: 2610990228
 * Course: Structured Programming Concept (26CSE0106)
 * Experiment: Lab_43-44 (Lecture 43-44)
 * Aim: Create a program to store marks of students in an array, calculate total, average, and find highest/lowest marks. Also implement a 2D array for matrix addition.
 */

#include <stdio.h>

int main() {
    int m[5], i, j, total=0, high, low;
    int a[2][2]={{1,2},{3,4}};
    int b[2][2]={{5,6},{7,8}};
    printf("Enter five marks: ");
    for(i=0; i<5; i++) scanf("%d", &m[i]);
    high=low=m[0];
    for(i=0; i<5; i++) {
        total+=m[i];
        if(m[i]>high) high=m[i];
        if(m[i]<low) low=m[i];
    }
    printf("Total = %d\nAverage = %.2f\n", total, total/5.0);
    printf("Highest = %d\nLowest = %d\n", high, low);
    printf("Matrix sum:\n");
    for(i=0; i<2; i++) {
        for(j=0; j<2; j++) printf("%d ", a[i][j]+b[i][j]);
        printf("\n");
    }
    return 0;
}
