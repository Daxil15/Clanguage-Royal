#include <stdio.h>

struct Mic
{
    char make[40];
    double price;
    int id;
    int cordless; // & true or false
};

FILE *fp;
int id = 1;

void addMic()
{
    struct Mic temp;

    getchar();

    printf("Enter Company Name : ");
    scanf("%[^\n]", temp.make); // scanset -- till you encounter \n(enter)

    printf("Enter Price : ");
    scanf("%lf", &temp.price);

    printf("Is It Cordless (1-yes)(0-no): ");
    scanf("%d", &temp.cordless);
    temp.id = id++;

    fp = fopen("data.txt", "a");
    fwrite(&temp, sizeof(struct Mic), 1, fp);
    printf("Data has been added successfully in file\n\n");
    fclose(fp);
}

void displayMics()
{
    fp = fopen("data.txt", "r");

    // fseek(fp, 0, SEEK_SET); // from beginning
    // fseek(fp, -10, SEEK_CUR); // from where you are

    fseek(fp, 0, SEEK_END); // sets cursor at end

    // printf("Cursor Position : %d\n", ftell(fp));

    int records = ftell(fp) / sizeof(struct Mic);
    //             112     / 56 = 2

    // printf("Number Of Records : %d\n", records);
    fseek(fp, 0, SEEK_SET); // takes cursor at 0 (start)

    // printf("Cursor Position : %d\n", ftell(fp));

    if (records > 0)
    {
        printf("Id\tMake\tPrice\tCordless\n");
        struct Mic Temp; 
        for (int i = 1; i <= records; i++)
        {
            fread(&Temp, sizeof(struct Mic), 1, fp);
            printf("%d\t%s\t%.2lf\t%d\n", Temp.id, Temp.make, Temp.price, Temp.cordless);
        }
        id++;
    }
    else
    {
        printf("NO Data found\n\n");
    }
    fclose(fp);
}

int main()
{
    int choice;

    do
    {
        printf("1. Add a Mic\n2. Display All Mic\n3. Exit\nSelect Your choice : ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            addMic();
            break;
        case 2:
            displayMics();
            break;
        case 3:
            printf("Thanks for Visiting .. Visit Again .. \n");
            break;
        default:
            printf("Select Correct Choice..\n\n");
        }
    } while (choice != 3);
    return 0;
}