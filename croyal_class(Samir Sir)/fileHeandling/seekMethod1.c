#include<stdio.h>


void main(){

    FILE *fp;
    int i;
    char name[20];

    fp = fopen("./emp.txt","r");
    if(fp==NULL){
        printf("\n could not open file");
        return;
    }

    //skip 4 position[frames]
    fseek(fp,0,SEEK_SET); //current cur position
    for(i=1;i<=4;i++){
        fgets(name,sizeof(name),fp);
    }
    //read 5ht employees
    fgets(name,sizeof(name),fp);
    printf("\n 5th employee = %s",name);
    fclose(fp);


}