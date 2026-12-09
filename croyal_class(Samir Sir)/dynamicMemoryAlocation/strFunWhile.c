#include<stdio.h>
#include<stdlib.h>
3
struct Employee{
    int eId;
    char eName[30];
    float salary;
}e[2];

void scan()
{
    int i;
    for (i = 0; i < 2; i++)
    {
        printf("\n enter %d employee id :", i + 1);
        scanf("%d", &e[i].eId);
        printf("\n enter %d employee name :", i + 1);
        scanf("%s", &e[i].eName);
        printf("\n enter %d employee salary :", i + 1);
        scanf("%f", &e[i].salary);
    }
}//end of scan

void display()
{
    int i, j;
    for (i = 0; i < 2; i++)
    {
        printf("\nemployee id = %d", e[i].eId);

        printf("\nemployee name = %s", e[i].eName);

        printf("\nemployee salary = %.2f", e[i].salary);
    }
}//end of display

void main()
{
    int choice;
    while(1)
    {
        printf("\n1.Entre the data\n2.Display the Data\n3.Exit");
        printf("\nEnter the choice: ");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1: scan();
                    break;
            case 2: display();
                    break;
            case 3: exit(0);
        }
    }
}