#include <stdio.h>
#include <string.h>

char reguser[20];
char regpassword[20];
char loguser[20];
char logpassword[20];

char busnumber[5][50] = {"201", "202", "203", "204", "205"};
char source[5][50] = {"Kashmir", "Mumbai", "Goa", "Patna", "Delhi"};
char destination[5][60] = {"Shimla", "Pune", "Hyderabad", "Kolkata", "Bihar"};
int totalbusseat[5] = {50, 50, 50, 50, 50};
int availableseat[5] = {50, 50, 50, 50, 50};
float fare[5] = {300.00, 400.00, 500.00, 600.00, 700.00};

void menu();
void signup();
void login();
void logout();
void checkbusstatus();
void bookticket();
void cancelticket();

void menu()
{
    int choice;
    printf("\n**************user menu******************\n");
    printf("\n1.book a ticket");
    printf("\n2.cancel ticket");
    printf("\n3.check bus detail");
    printf("\n4.logout");
    printf("\nenter your choice:");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
        bookticket();
        menu();
        break;
    case 2:
        cancelticket();
        menu();
        break;
    case 3:
        checkbusstatus();
        menu();
        break;
    case 4:
        logout();
        break;
    default:
        printf("\ninvalid choice!");
        menu();
        break;
    }
}

void signup()
{
    printf("\n***********signup*************\n");
    printf("enter user name:");
    scanf("%s", reguser);
    printf("enter user password:");
    scanf("%s", regpassword);
    printf("\nregistration successfully!");
}

void login()
{
    printf("\n************login page***************\n");
    printf("\nenter username:");
    scanf("%s", loguser);
    printf("\nenter userpassword:");
    scanf("%s", logpassword);

    if (strcmp(loguser, reguser) == 0 && strcmp(logpassword, regpassword) == 0)
    {
        printf("\nlogin successfully! welcome to bus reservation system:\n");
    }
    else
    {
        printf("\nlogin failed! try again!\n");
        login();
    }
}

void logout()
{
    printf("\n*************thank you for visiting bus reservation system**************\n");
    printf("\ngoodbye!\n");
}

int main()
{
    int choice;
    printf("\n******************red bus reservation system*******************\n");
    printf("\n1.signup");
    printf("\n2.login");
    printf("\n3.exit");
    printf("\nenter your choice:");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
        signup();
        login();
        menu();
        break;
    case 2:
        login();
        menu();
        break;
    case 3:
        logout();
        break;
    default:
        break;
    }
    return 0;
}

void checkbusstatus()
{
    char inputbus[20];
    int found = 0;
    printf("enter bus number:");
    scanf("%s", inputbus);

    for (int i = 0; i < 5; i++)
    {
        if (strcmp(inputbus, busnumber[i]) == 0)
        {
            printf("\n***********bus status*************\n");
            printf("\nbus no:%s\nSource:%s\nDestination:%s\navailable seats:%d\nfare:%.2f\n",
                   busnumber[i], source[i], destination[i], availableseat[i], fare[i]);
            found = 1;
            break;
        }
    }
    if (found == 0)
        printf("\nbus not found");
}

void bookticket()
{
    char inputbus[20];
    int seats, found = 0;
    printf("enter bus number:");
    scanf("%s", inputbus);

    for (int i = 0; i < 5; i++)
    {
        if (strcmp(inputbus, busnumber[i]) == 0)
        {
            found = 1;
            printf("enter number of seats to book:");
            scanf("%d", &seats);
            if (seats <= availableseat[i])
            {
                availableseat[i] -= seats;
                printf("\nbooking successful! total fare: %.2f", fare[i] * seats);
            }
            else
            {
                printf("\nnot enough seats available!");
            }
            break;
        }
    }
    if (found == 0)
        printf("\nbus not found!");
}

void cancelticket()
{
    char inputbus[20];
    int seats, found = 0;
    printf("enter bus number:");
    scanf("%s", inputbus);

    for (int i = 0; i < 5; i++)
    {
        if (strcmp(inputbus, busnumber[i]) == 0)
        {
            found = 1;
            printf("enter seats to cancel:");
            scanf("%d", &seats);
            if (availableseat[i] + seats <= totalbusseat[i])
            {
                availableseat[i] += seats;
                printf("cancellation successful!\n");
            }
            else
            {
                printf("\ninvalid number of seats to cancel!");
            }
            break;
        }
    }
    if (found == 0)
        printf("\nbus not found!");
}