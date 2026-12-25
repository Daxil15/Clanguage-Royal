#include<stdio.h>

void main()
{
    FILE *fp;
    int id;
    char name[100];
    float credit;

    fp = fopen("./Studentdata.txt", "r");

    if(fp == NULL)
    {
        printf("File not found :(");
        return;
    }

    while(fscanf(fp, "%d %s %f", &id, &name, &credit) == 3)
    {
        printf("ID = %d", id);
        printf(" NAME = %s", name);
        printf(" CREDITS = %.1f", credit);
        printf("\n---------------------\n");
    }

    fclose(fp);
}