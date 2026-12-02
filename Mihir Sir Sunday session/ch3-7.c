#include<stdio.h>

void main()
{
    int n, i;
    printf("Enter thr number to get it's number table: ");
    scanf("%d", &n);

    printf("\nNumber Table of %d:", n);
    for(i=1; i<=10; i++)
    {
        printf("\n%d X %d = %d", n, i, n*i);
    }
}