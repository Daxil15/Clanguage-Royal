#include <stdio.h>
#include <stdlib.h>

struct Employee
{
    int eid;
    char eName[10];
    float salary;
};

void scanData(struct Employee *e, int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        printf("\n enter employee NAME :");
        scanf("%s", &e[i].eName);
        printf("\n enter employee id :");
        scanf("%d", &e[i].eid);
        printf("\n enter employee salary :");
        scanf("%f", &e[i].salary);
    }
}
void printData(struct Employee *e, int n)
{

    int i;
    for (i = 0; i < n; i++)
    {
        printf("\n employee NAME =%s", e[i].eName);

        printf("\n employee ID =%d", e[i].eid);

        printf("\n employee SALARY =%f", e[i].salary);
    }
}

void main()
{

    struct Employee *e = NULL; //
    int choice, n;

    while (1)
    {

        printf("\n Press 1 for Scan Data:");
        printf("\n Press 2 for Print Data:");
        printf("\n Press 3 for Exit:");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            printf("\n enter no of employee want to add::");
            scanf("%d", &n);
            e = realloc(e, n * sizeof(struct Employee));
            scanData(e, n);
            break;

        case 2:
            if (e == NULL)
            {
                printf("\n no employee avaialable");
            }
            else
            {
                printData(e, n);
            }
            break;
        case 3:
            exit(0);
            break;
        }
    }
}