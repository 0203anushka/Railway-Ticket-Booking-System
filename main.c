#include <stdio.h>
#include "railway.h"

int main()
{
    int choice;

    do
    {
        printf("\n=================================\n");
        printf(" Railway Ticket Booking System\n");
        printf("=================================\n");

        printf("1. View Trains\n");
        printf("2. Book Ticket\n");
       
        printf("3. View Bookings\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                displayTrains();
                break;

            case 2:
                bookTicket();
                break;

        
                case 3:
                 viewBookings();
                break;

              case 4:
              printf("Thank You!\n");
              break;

            default:
                printf("Invalid Choice!\n");
        }

    } while(choice != 4);

    return 0;
}