/*
 * Name: Mehakjot Kaur
 * Roll No: 2610990228
 * Course: Structured Programming Concept (26CSE0106)
 * Experiment: Lab_47-48 (Lecture 47-48)
 * Aim: Create a program to Multiply Two Matrices Using Multi-Dimensional Arrays.
 */

#include <stdio.h>

int main() {
    int a[2][2], b[2][2], c[2][2], i, j, k;
    printf("Enter first matrix (4 values): ");
    for(i=0; i<2; i++)
        for(j=0; j<2; j++) scanf("%d", &a[i][j]);
    printf("Enter second matrix (4 values): ");
    for(i=0; i<2; i++)
        for(j=0; j<2; j++) scanf("%d", &b[i][j]);
    for(i=0; i<2; i++)
        for(j=0; j<2; j++) {
            c[i][j]=0;
            for(k=0; k<2; k++) c[i][j]+=a[i][k]*b[k][j];
        }
    printf("Product matrix:\n");
    for(i=0; i<2; i++) {
        for(j=0; j<2; j++) printf("%d ", c[i][j]);
        printf("\n");
    }
    return 0;
}
