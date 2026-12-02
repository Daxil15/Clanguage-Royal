#include<stdio.h>
#define GST_RATE 0.18

void main()
{
    double price, gst, total;

    printf("\nEnter the product price: ");
    scanf("%lf", &price);

    gst = price * GST_RATE;
    total = price + gst;

    printf("\nPrice: %.2lf", price);
    printf("\nGst: %.2lf", gst);
    printf("\nTotal Price: %.2lf", total);
}