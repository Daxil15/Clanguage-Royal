#include<stdio.h>
#include<direct.h>

void main()
{
    if(rmdir("daxil")==0)
    {
        printf("Folder is removed....");
    }
    else
    {
        printf("Error to remove the folder....");
    }
}