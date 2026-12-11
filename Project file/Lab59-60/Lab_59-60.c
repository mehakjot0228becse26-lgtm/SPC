/*
 * Name: Mehakjot Kaur
 * Roll No: 2610990228
 * Course: Structured Programming Concept (26CSE0106)
 * Experiment: Lab_59-60 (Lecture 59-60)
 * Aim: Write a menu driven program to show the use of in-built string functions like strlen, strcat, strcpy, strcmp, strrev etc.
 */

#include <stdio.h>
#include <string.h>

int main() {
    char a[100], b[50], t;
    int ch, i, j;
    printf("Enter two strings: ");
    scanf("%49s%49s", a, b);
    printf("1.Length 2.Join 3.Copy 4.Compare 5.Reverse\n");
    printf("Enter choice: ");
    scanf("%d", &ch);
    switch(ch) {
        case 1: printf("Length = %zu\n", strlen(a)); break;
        case 2: printf("Joined = %s\n", strcat(a, b)); break;
        case 3: printf("Copy = %s\n", strcpy(a, b)); break;
        case 4: printf("Compare = %d\n", strcmp(a, b)); break;
        case 5:
            for(i=0, j=strlen(a)-1; i<j; i++, j--) {
                t=a[i]; a[i]=a[j]; a[j]=t;
            }
            printf("Reverse = %s\n", a); break;
        default: printf("Invalid choice\n");
    }
    return 0;
}
