#include <stdio.h>

void copyData(FILE *cfp1, FILE *cfp2)
{
    int c;
    while ((c = fgetc(cfp1)) != EOF)
    {
        fputc(c, cfp2);
    }
}

void main()
{
    FILE *fp1, *fp2;

    fp1 = fopen("emp.txt", "r");
    if (fp1 == NULL)
    {
        printf("File fp1 could not open :(");
        return;
    }

    fp2 = fopen("../emp.txt", "w");
    if (fp2 == NULL)
    {
        printf("File fp2 could not open :(");
        fclose(fp1);
        return;
    }

    copyData(fp1, fp2);

    printf("Copied ");

    fclose(fp1);
    fclose(fp2);
}