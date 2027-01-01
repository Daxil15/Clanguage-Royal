#include<stdio.h>


void main(){

    FILE *fp;
    int i;
    char name[30];
    long pos=0;

    fp = fopen("./emp.txt","r");
    if(fp==NULL){
        printf("\n could not open file");
        return;
    }

    for(i=1; i<=1; i++)
    {
        fgets(name, sizeof(name), fp);
    }

    pos = ftell(fp);
    printf("\nPosition: %ld", pos);

    fseek(fp, pos, SEEK_SET);

    fgets(name, sizeof(name), fp);
    printf("\nEmployee: %s", name);
    fclose(fp);
}   