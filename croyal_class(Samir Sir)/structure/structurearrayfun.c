#include<stdio.h>

struct Data
{
    int arr[5];
    int size;
};

void show(struct Data *p)
{
    int i;
    for(i=0; i<p->size; i++)
    {
        printf("%d ", p->arr[i]);
    }
    printf("\n");
}

void doubleAll(struct Data *p)
{
    for(int i=0; i<p->size; i++)
    {
        p->arr[i]*=2;
        printf("%d ", p->arr[i]);
    }
    printf("\n");
}

int sum(struct Data *p){
    int i,total=0;
    for(i=0;i<p->size;i++){
        total+=p->arr[i];
    }
    return total;
}

void main()
{
    struct Data d = {{1,2,3,4,5}, 5};
    int total;
    show(&d);
    total = sum(&d);
    printf("\n sum before double = %d \n",total);
    doubleAll(&d);
    show(&d);
    total = sum(&d);
    printf("\n sum after double = %d \n",total);
}