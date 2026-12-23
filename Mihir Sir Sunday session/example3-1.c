#include<stdio.h>

void main()
{
    char name[30];
    int age;

    printf("Enter your name: ");
    scanf("%29s", name);

    do
    {
        printf("Enter age between 1-100(in years): ");
        scanf("%d", &age);
        
        if(age<=1 || age>=100)
        {
            printf("Enter the valid age.");
        }
    }while(age<=1 || age>=100);

    printf("\n*********************************************\n");
    printf("*                                           *\n");
    printf("*  Welcome, %s!                          *\n", name);
    printf("*  You are %d years old.                    *\n", age);
    printf("*                                           *\n");
    printf("*********************************************");
}