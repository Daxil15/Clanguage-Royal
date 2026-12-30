#include<stdio.h>
#include<string.h>

    FILE *fp;
    char name[30];
    int age;
    char city[35];

void displayAll(FILE *fpd)
{
    

    if(fpd == NULL)
    {
        printf("File not found :(");
        return;
    }

    while(fscanf(fp, "%s %d %s", &name, &age, &city) == 3)
    {
        printf("NAME = %s", name);
        printf(" AGE = %d", age);
        printf(" CITY = %s", city);
        printf("\n---------------------\n");
    }

    fclose(fp);
}

void displayByAge(FILE *fpa)
{
    if(fpa == NULL)
    {
        printf("File not found :(");
        return;
    }
    printf("\nDISPLAY BY AGE");
    printf("\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    while(fscanf(fp, "%s %d %s", &name, &age, &city) == 3)
    {
        if(age>=30){
            printf("NAME = %s", name);
            printf(" AGE = %d", age);
            printf(" CITY = %s", city);
        }
    }

    fclose(fp);
}

void displayByCity(FILE *fpc)
{
    if(fpc == NULL)
    {
        printf("File not found :(");
        return;
    }
    printf("\nDISPLAY BY City\n");
    printf("\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    while(fscanf(fp, "%s %d %s", &name, &age, &city) == 3)
    {
        if(strcmp(city, "Ahmedabad") == 0){
            printf("NAME = %s", name);
            printf(" AGE = %d", age);
            printf(" CITY = %s", city);
        }
    }

    fclose(fp);
}

void displayByName(FILE *fpn)
{
    char sname[30];
    if(fpn == NULL)
    {
        printf("File not found :(");
        return;
    }
    printf("\nDISPLAY BY Name\n");
    printf("\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    printf("Entre the name: ");
    scanf("%s", &sname);

    while(fscanf(fp, "%s %d %s", &name, &age, &city) == 3)
    {
        if(strcmp(sname, name) == 0){
            printf("NAME = %s", name);
            printf(" AGE = %d", age);
            printf(" CITY = %s", city);
            printf("\n---------------------\n");
        }
    }

    fclose(fp);
}

void main()
{

    fp = fopen("./suspects.txt", "r");

    displayAll(fp);
    displayByAge(fp);
    displayByCity(fp);
    displayByName(fp);
    
}