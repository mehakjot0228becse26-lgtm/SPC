/*
 * Name: Mehakjot Kaur
 * Roll No: 2610990228
 * Course: Structured Programming Concept (26CSE0106)
 * Experiment: Lab_49-50 (Lecture 49-50)
 * Aim: Use array concept to find transpose of a Matrix.
 */

#include <stdio.h>

int main() {
    int a[2][3], i, j;
    printf("Enter six elements: ");
    for(i=0; i<2; i++)
        for(j=0; j<3; j++) scanf("%d", &a[i][j]);
    printf("Transpose:\n");
    for(j=0; j<3; j++) {
        for(i=0; i<2; i++) printf("%d ", a[i][j]);
        printf("\n");
    }
    return 0;
}
