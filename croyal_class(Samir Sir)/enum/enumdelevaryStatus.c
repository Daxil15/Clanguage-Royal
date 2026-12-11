#include<stdio.h>
enum deliveryStatus
{
	deliverypending, //0
	outfordelivery,//1
	delivered,//2
	canceld//3
};


void main()
{
   
    enum deliveryStatus d=deliverypending;
    int dchoice;
    char ch;
    printf("\n delivery status = %d",d);
    printf("\n we have received your parcel:");
    printf("\n PRess 1 for schedule delivery:");
    printf("\n PRess 2 for cancel delivery:");
    scanf("%d",&dchoice);

    if(dchoice==1){
        printf("\n your parcel is out for delivery");
        d= outfordelivery;
        printf("\n delivery status = %d",d);
        printf("\n Press y for received your parcel:");
        printf("\n Press n for cancel your parcel:");
        scanf("%s",&ch);
        if(ch=='y'){
            d=delivered;
            printf("\n delivery status = %d",d);
            
        }
        else{
            d=canceld;
            printf("\n delivery status = %d",d);
        }

    }
    else{
        printf("\n your parcel delivery is canceled..");
        d=canceld;
        printf("\n delivery status = %d",d);
    }
}