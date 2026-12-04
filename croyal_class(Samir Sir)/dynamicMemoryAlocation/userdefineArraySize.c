#include<stdio.h>

void main()
{
    int s;
    
    
    printf("Enter the size of array you want: ");
    scanf("%d", &s);
    int arr[s];
    for(int i=0; i<s; i++)
    {
        printf("Enter %d element: ", i);
        scanf("%d", &arr[i]);
    }

    for(int i=0; i<s; i++)
    {
        printf("\n[%d] element value: %d", i, arr[i]);
    }
}

