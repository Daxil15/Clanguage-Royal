#include<stdio.h>
#include<stdlib.h>

void main()
{
    int n, i;
    printf("Enter the size of array: ");
    scanf("%d", &n);

    int *a = malloc(n*sizeof(int));

    for(int i=0; i<n; i++)
    {
        printf("Enter %d element: ", i);
        scanf("%d", &a[i]);
    }

    for(int i=0; i<n; i++)
    {
        printf("\n[%d] element value: %d", i, a[i]);
    }

    free(a);
}