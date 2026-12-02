#include<stdio.h>

void main()
{
    int i;
    for(i = 65; i <= 90; i++)
    {
        char ch = (char)i;
        printf("%c\t", ch);
    }
}