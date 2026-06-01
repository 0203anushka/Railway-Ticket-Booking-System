#include <stdio.h>
#include "railway.h"

struct Train trains[3] = {
    {12345, "Rajdhani Express", "Delhi", "Mumbai", 50},
    {12346, "Shatabdi Express", "Delhi", "Lucknow", 40},
    {12347, "Duronto Express", "Delhi", "Kolkata", 60}
};

void displayTrains() {
    int i;

    printf("\nAvailable Trains\n");
    printf("---------------------------------------------------------\n");

    for(i = 0; i < 3; i++) {
        printf("%d\t%s\t%s\t%s\tSeats:%d\n",
               trains[i].trainNo,
               trains[i].trainName,
               trains[i].source,
               trains[i].destination,
               trains[i].availableSeats);
    }
}