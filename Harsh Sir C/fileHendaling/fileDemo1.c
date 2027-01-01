#include<stdio.h>

void main()
{
    FILE *fp;

    
    fp = fopen("f1.txt", "w");

    char name[30] = "Daxil Chakrani";
    int age = 18;
    char clg[30] = "JG";
    fprintf(fp, "Name: %s", name);
    fprintf(fp, "\nAge: %d", age);
    fprintf(fp, "\nCollege: %s",clg);

    fclose(fp);

}