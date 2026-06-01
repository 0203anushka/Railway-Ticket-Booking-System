#include <stdio.h>
#include "railway.h"

extern struct Passenger bookings[MAX_BOOKINGS];
extern int bookingCount;

void viewBookings()
{
    int i;

    if(bookingCount == 0)
    {
        printf("\nNo bookings found.\n");
        return;
    }

    printf("\n===== BOOKED TICKETS =====\n");

    for(i = 0; i < bookingCount; i++)
    {
        printf("\nPassenger Name : %s\n", bookings[i].name);
        printf("Age            : %d\n", bookings[i].age);
        printf("Seat Number    : %d\n", bookings[i].seatNo);
        printf("PNR Number     : %d\n", bookings[i].pnr);
    }
}