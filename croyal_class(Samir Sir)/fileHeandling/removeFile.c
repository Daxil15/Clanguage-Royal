#include<stdio.h>

void main()
{
    if(remove("remove.txt")==0)
    {
        printf("File is removed....");
    }
    else
    {
        printf("Error to remove file....");
    }
}