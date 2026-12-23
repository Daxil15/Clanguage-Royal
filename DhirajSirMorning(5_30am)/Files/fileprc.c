#include<stdio.h>
#include <string.h>

int main(void)
{
    char line[1000];
    FILE *fp;
    int ch, i;

    fp = fopen("file.txt", "w");
    if (fp == NULL) {
        printf("Could not open file.txt for writing.\n");
        return 1;
    }

    printf("Enter a paragraph (press Enter on an empty line to finish):\n");

    /* Read line by line and save only r, q, t, u */
    while (fgets(line, sizeof(line), stdin) != NULL && line[0] != '\n') {
        for (i = 0; line[i] != '\0'; i++) {
            if (strchr("rqtuRQTU", line[i]) != NULL)
                fputc(line[i], fp);
        }
    }
    fclose(fp);

    printf("\nCharacters extracted and stored in file.txt.\n");

    fp = fopen("file.txt", "r");
    if (fp == NULL) {
        printf("Could not open file.txt for reading.\n");
        return 1;
    }

    printf("\nContent of file.txt:\n");
    while ((ch = fgetc(fp)) != EOF) {
        for(int i=2; i<10; i++)
        {   
            textcolor(i);
            cprintf("%c ", ch);   
        }
    }
    printf("\n");

    fclose(fp);
    return 0;
}