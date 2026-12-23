#include<stdio.h>

enum Days{
    sunday,
    monday,
    tuesday,
    wednesday,
    thrusday,
    friday,
    saturday,
};

void main()
{
    enum Days d;
    d=monday;
    printf("\nd = %d", d);
}