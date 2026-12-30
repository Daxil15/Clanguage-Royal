#include <stdio.h>

void main()
{
    FILE *pn, *npn;
    int num[10], isPrime;
    int i, j;
    int val, n;

    pn = fopen("isPrimeno.txt", "w");
    npn = fopen("isNonPrimeno.txt", "w");

    if(pn == NULL || npn == NULL)
    {
        printf("File could not open.");
        return;
    }

    printf("Enter the 10 numbers\n");
    for(i = 0; i < 10; i++)
    {
        printf("Enter %d number: ", i + 1);
        scanf("%d", &num[i]);
    }

    for(i = 0; i < 10; i++)
    {
        isPrime = 1;
        if(num[i] <= 1)
        {
            isPrime = 0;
        }
        else
        {
            for(j = 2; j <= num[i] / j; j++)
            {
                if(num[i] % j == 0)
                {
                    isPrime = 0;
                    break;
                }
            }
        }

        n = num[i];
        if(isPrime == 1)
            fprintf(pn, "%d\t", n * n);
        else
            fprintf(npn, "%d\t", n * n * n);
    }

    fclose(pn);
    fclose(npn);

    pn = fopen("isPrimeno.txt", "r");
    npn = fopen("isNonPrimeno.txt", "r");

    if(pn == NULL || npn == NULL)
    {
        printf("File could not open.");
        return;
    }

    printf("\nSquare of prime numbers:\n");    // green
    while(fscanf(pn, "%d", &val) == 1)
        printf("%d\t", val);

    printf("\nCube of non-prime numbers:\n");  // red
    while(fscanf(npn, "%d", &val) == 1)
        printf("%d\t", val);                            // reset colour

    fclose(pn);
    fclose(npn);
}