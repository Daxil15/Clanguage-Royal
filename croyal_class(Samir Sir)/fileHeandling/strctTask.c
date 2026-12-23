#include<stdio.h>

struct Std
{
    int id;
    char name[10];
}s;

void main()
{
    FILE *fp;
    
    printf("\nEnter the Id: ");
    scanf("%d", &s.id);
    printf("\nEnter the name: ");
    scanf("%s", &s.name);

    fp = fopen("./Studentdata.txt","w");
    if(fp==NULL)
    {
        printf("File could not open :(");
        return;
    }
    fprintf(fp, "Id: %d", s.id);
    fprintf(fp, "\nName: %s", s.name);
    fclose(fp);
    printf("Data writen in file.....");
}