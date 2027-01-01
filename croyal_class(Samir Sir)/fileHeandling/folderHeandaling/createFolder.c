#include<stdio.h>
#include<direct.h>

void main()
{
    if(mkdir("daxil") == 0)
    {
        printf("Folder is created ...");
    }
    else
    {
        printf("Error to create folder...");
    }
}