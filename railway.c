#include <stdio.h>

int main() {
    int choice;

    printf("=================================\n");
    printf(" Railway Ticket Booking System\n");
    printf("=================================\n");

    printf("\nAvailable Trains:\n");
    printf("1. Rajdhani Express\n");
    printf("2. Shatabdi Express\n");
    printf("3. Duronto Express\n");
    

    printf("\nEnter train number (1-3): ");
    scanf("%d", &choice);

    if(choice == 1)
        printf("You selected Rajdhani Express\n");
    else if(choice == 2)
        printf("You selected Shatabdi Express\n");
    else if(choice == 3)
        printf("You selected Duronto Express\n");
    else
        printf("Invalid Choice\n");

    return 0;
}