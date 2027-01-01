#include<stdio.h>
void main()
{
    FILE *fp, *afp;
    char str[200], word[50];
    int i, j;

    printf("Enter a paragraph: ");
    gets(str);

    afp = fopen("aei.txt", "w");
    fp = fopen("other.txt", "w");

    i=0;
    while(str[i] != '\0')
    {
        j=0;
        while(str[i] != ' ' && str[i] != '\0')
        {
            if(j < 49)
            {
                word[j] = str[i];
                j++;
            }
            i++;
        }
        word[j] = '\0';

        if(word[0] == 'a' || word[0] == 'A' ||
           word[0] == 'e' || word[0] == 'E' ||
           word[0] == 'i' || word[0] == 'I')
        {
            fprintf(afp, "%s\n", word);
        }
        else if(j > 0)
        {
            fprintf(fp, "%s\n", word);
        }

        if(str[i] != '\0')
        {
            i++;
        }
    }

    fclose(afp);
    fclose(fp);

    printf("\nWords starting with A, E or I:\n");
    afp = fopen("aei.txt", "r");
    while(fscanf(afp, "%s", word) != EOF)
    {
        printf("%s\t", word);
    }
    fclose(afp);

    printf("\nOther words:\n");
    fp = fopen("others.txt", "r");
    while(fscanf(fp, "%s", word) != EOF)
    {
        printf("%s\t", word);
    }
    fclose(fp);
}