#ifndef RAILWAY_H
#define RAILWAY_H

#define MAX_BOOKINGS 100

struct Train {
    int trainNo;
    char trainName[50];
    char source[30];
    char destination[30];
    int availableSeats;
};

struct Passenger {
    int pnr;
    char name[50];
    int age;
    int seatNo;
};

void displayTrains();
void bookTicket();
void viewBookings();

#endif