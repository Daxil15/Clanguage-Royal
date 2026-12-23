#include<stdio.h>

void main()
{
    FILE *fp;
    fp = fopen("dem.txt", "w");
    
    if(fp==NULL)
    {
        printf("File could not open :(");
        return;
    }
    fprintf(fp, "Hi, My name is Daxil Chakrani.");
    fclose(fp);
}