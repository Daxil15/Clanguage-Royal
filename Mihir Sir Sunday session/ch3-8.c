#include<stdio.h>

void main()
{
    // int ascii;
    
    // printf("Enter the number between 0-127: ");
    // scanf("%d", &ascii);

    // if(ascii >= 0 && ascii <= 127)
    // {
    //     printf("Acsii Character of the number %d: %c", ascii, ascii);
    // }
    // else
    // {
    //     printf("Number is out of range.");
    // }

    char ch;

    printf("Entre the Uppercase Charecter : ");
    scanf("%c", &ch);

    if(ch >= 65 && ch <= 90)
    {
        ch = ch + 32;
        printf("Lowercase charecter: %c", ch);
    }
    else
    {
        printf("Not an upper case charecter.");
    }
}