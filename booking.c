#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "railway.h"

extern struct Passenger bookings[MAX_BOOKINGS];
extern int bookingCount;

void bookTicket()
{
    if(bookingCount >= MAX_BOOKINGS)
    {
        printf("Booking limit reached!\n");
        return;
    }

    struct Passenger p;

    printf("\nEnter Passenger Name: ");
    scanf(" %[^\n]", p.name);

    printf("Enter Age: ");
    scanf("%d", &p.age);

    p.pnr = rand() % 90000 + 10000;
    p.seatNo = bookingCount + 1;

    bookings[bookingCount] = p;
    bookingCount++;

    printf("\nTicket Booked Successfully!\n");
    printf("PNR : %d\n", p.pnr);
    printf("Seat: %d\n", p.seatNo);
}