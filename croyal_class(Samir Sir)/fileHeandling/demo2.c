#include<stdio.h>


void main(){

    int id=115;
    char name[10]="Daxil";

    FILE *fp;

    fp = fopen("../emp.txt","w");

    if(fp==NULL)
    {
        printf("File could not open :(");
    }
    
    fprintf(fp,"id = %d\n",id);
    fprintf(fp,"name = %s\n",name);
    fclose(fp);

    printf("\n data has been writeen..");


}