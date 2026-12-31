#include<stdio.h>

struct Student
{
    int id;
    char name[30];
    float fees;
}s[2];

void scanDetails()
{
    int i;
    float temp;

    for(i=0; i<2; i++)
    {
        printf("\nEnter the Student ID: ");
        scanf("%d", &s[i].id);
        printf("\nEnter the student name: ");
        scanf("%s", s[i].name);
        printf("\nEntre the student fees: ");
        scanf("%f", &temp);
        s[i].fees = temp;
    }    
}

void display(struct Student s)
{
    printf("\nID\tName\tFees");
    for(int i=0; i<2; i++)
    {
        printf("\n%d\t%d\t%.2f", s[i].id, s[i].name, s[i].fees);
    }
}

void main()
{
    FILE *fp;
    struct Student r;
    fp = fopen("Student.txt", "w");
    scanDetails();
    fwrite(&s, sizeof(s), 1, fp);
    fclose(fp);

    fp = fopen("Student.txt", "r");
    fread(&r, sizeof(r), 1, fp);
    display(r);
}