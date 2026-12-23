#include<stdio.h>

#define MAX_STUDENT 3
#define SUBJECT 3

void main()
{
    char name[MAX_STUDENT] [30];
    int marks[MAX_STUDENT][SUBJECT];
    int choice;
    int i;
    int j;
    int studentCount = 0;

    while(1)
    {
        printf("\nStudent Greadbook\nSelect one option by it's index no.");
        printf("\n1.Add Student\n2.Display Greads\n3.Exit");
        printf("\nEnter the choice: ");
        scanf("%d", &choice);
        
        if(choice == 1)
        {
            if(studentCount >= MAX_STUDENT)
            {
                printf("\nOnly 3 students are allowed to be add.");
            }else
            {
                printf("\nEnter the student name: ");
                scanf("%29s", name[studentCount]);

                for(i=0; i<SUBJECT; i++)
                {
                    printf("\nEnter the marks of subject %d: ",i+1);
                    scanf("%d", &marks[studentCount][i]);
                }//for end

                studentCount++;
                printf("\nStudent Added Successfully.");
            }
        }//scan if end
        else if(choice == 2)
        {
            if(studentCount == 0)
            {
                printf("No data have been added to gread book.");
            }else
            {
                printf("\nName\tS1\tS2\tS3\n");
                for(i=0; i<studentCount; i++)
                {
                    printf("%s\t", name[i]);
                    for(j=0; j<SUBJECT; j++)
                    {
                        printf("%d", marks[i][j]);
                        printf("\t");
                    }
                    printf("\n");
                }
            }
        }//display if end
        else if(choice == 3)
        {
            break;
        }
        else{
            printf("\nInvalid Choice.")
        }

    }//while end
}