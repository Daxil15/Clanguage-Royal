#include<stdio.h>

void main()
{
 
    int a=10,b=3;
    float res;
    //res = 10/3 = 3 -->3.0000
    //res = a / b;
    //res = 10.0 / 3  = 3.333
    //res (float)a / b
    res = (float)a / b;

    printf("\n res = %f",res);
   
}