#include<stdio.h>

void main()
{
    int i;
    for(i = 97; i <= 122; i++)
    {
        char ch = (char)i;
        printf("%c\t", ch);
    }
}