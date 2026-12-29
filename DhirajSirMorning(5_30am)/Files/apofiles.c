#include <stdio.h>
#include <conio.h>

void main()
{
    FILE *a, *p, *o;
    char str[100], word[50];
    int i, j;

    printf("Enter a paragraph:\n");
    gets(str);

    a = fopen("a.txt", "w");
    p = fopen("p.txt", "w");
    o = fopen("others.txt", "w");

    i = 0;

    while(str[i] != '\0')
    {
        j = 0;

        while(str[i] != ' ' && str[i] != '.' && str[i] != ',' &&
              str[i] != '!' && str[i] != '?' && str[i] != '\0')
        {
            word[j] = str[i];
            j++;
            i++;
        }

        word[j] = '\0';

        if(word[0] == 'a' || word[0] == 'A')
        {
            fprintf(a, "%s\n", word);
        }
        else if(word[0] == 'p' || word[0] == 'P')
        {
            fprintf(p, "%s\n", word);
        }
        else if(j > 0)
        {
            fprintf(o, "%s\n", word);
        }

        if(str[i] != '\0')
        {
            i++;
        }
    }

    fclose(a);
    fclose(p);
    fclose(o);

    printf("\nWords starting with A:\n");
    a = fopen("a.txt", "r");
    while(fscanf(a, "%s", word) != EOF)
    {
        printf("%s\t", word);
    }
    fclose(a);

    printf("\nWords starting with P:\n");
    p = fopen("p.txt", "r");
    while(fscanf(p, "%s", word) != EOF)
    {
        printf("%s\t", word);
    }
    fclose(p);

    printf("\nOther words:\n");
    o = fopen("others.txt", "r");
    while(fscanf(o, "%s", word) != EOF)
    {
        printf("%s\t", word);
    }
    fclose(o);
}