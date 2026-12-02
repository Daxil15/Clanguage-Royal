#include<stdio.h>

void main()
{
    char ch[20];

    printf("Entre the Lowercase Charecter : ");
    scanf("%s", ch);

    
        int i = 0;
        while(ch[i] != '\0')
        {
            ch[i] = ch[i] - 32;
            i++;
        }
        printf("Upper Case word: %s", ch);
}