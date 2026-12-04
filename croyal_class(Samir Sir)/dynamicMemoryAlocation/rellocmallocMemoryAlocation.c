#include<stdio.h>
#include<stdlib.h>

void main()
{
    int *marks=NULL;
    int n = 0, i; 
    int value;

    while(1)
    {
        printf("Enter the marks(write '-1' to stop): ");
        scanf("%d", &value);

        if(value == -1)
        {
            break;
        }

        marks = realloc(marks, (n+1)*sizeof(int));
        
        marks[n] = value;
        n++;
    }

    for(i=0; i<n; i++)
    {
        printf("\nMarks: %d", marks[i]);
    }

    free(marks);
}

// #include<stdio.h>
// #include<stdlib.h>

// void main()
// {
 
//     int *marks=NULL;
//     int n=0,i;
//     int value;

//     while(1){

//         printf("\n enter Marks: (-1) to stop");
//         scanf("%d",&value);//21 //23 //20

//         if(value== -1){
//             break;
//         }

//         marks = realloc(marks,(n+1)*sizeof(int)); //4 buyes --> 21
//                                                   //8 bytes --> 21  26
//                                                   //12 butes  --> 21 26 24  
//         marks[n] = value;
//         n++; //1 2

//     }

//     for(i=0;i<n;i++){
//         printf("\n marks = %d",marks[i]);
//     }
    
//     free(marks);
// }