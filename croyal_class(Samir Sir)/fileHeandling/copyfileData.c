#include <stdio.h>

int main()
{
    FILE *fp1, *fp2;
    int c;

    fp1 = fopen("emp.txt", "r");
    if (fp1 == NULL)
    {
        printf("File fp1 could not open :(");
        return 1;
    }

    fp2 = fopen("../emp.txt", "w");
    if (fp2 == NULL)
    {
        printf("File fp2 could not open :(");
        fclose(fp1);
        return 1;
    }

    while ((c = fgetc(fp1)) != EOF)
    {
        fputc(c, fp2);
    }

    printf("Copied ");

    fclose(fp1);
    fclose(fp2);
    return 0;
}