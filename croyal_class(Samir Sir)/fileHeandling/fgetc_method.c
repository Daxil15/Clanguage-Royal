#include<stdio.h>

void main()
{
    FILE *fp;
    char ch;
    int spaceCount = 0; // space counter
    int wordCount = 0; //word counter

    fp = fopen("Studentdata.txt", "r");
    if(fp == NULL)
    {
        printf("File dose not found :(");
        return;
    }// file avalablity check

    while((ch=fgetc(fp)) != EOF)
    {
        printf("%c", ch);
        if(ch == ' ')
        {
            spaceCount++;
        }// space count

        wordCount = spaceCount + 1;
    }
    fclose(fp);
    printf("\nTotal space in file: %d", spaceCount);
    printf("\nTotal words in file: %d", wordCount);
}