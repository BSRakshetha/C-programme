#include <stdio.h>
#include <conio.h>

struct Train
{
    int trainNumber, totalSeats, availableSeats;
    float farePerSeat;
    char trainName[30];
};

void bookTicket(struct Train *t, int *bookedSeats, float *totalFare, int seatsRequested)
{
    if (t->availableSeats >= seatsRequested)
    {
        t->availableSeats -= seatsRequested;
        *bookedSeats += seatsRequested;
        *totalFare += seatsRequested * t->farePerSeat;
        printf("Booking Successful!, %d seat(s) booked.\n", seatsRequested);
    }
    else
    {
        printf("Booking Failed! Only %d seats available.\n", t->availableSeats);
    }
}

int main()
{
    struct Train t1;
    int bookedSeats = 0, choice, seatsRequested;
    float totalFare = 0.0;
    //clrscr();
    printf("Enter Train Number    : ");
    scanf("%d", &t1.trainNumber);
    printf("Enter Train Name      : ");
    scanf("%s", t1.trainName);
    printf("Enter Total Seats     : ");
    scanf("%d", &t1.totalSeats);
    printf("Enter Fare per Seat   : ");
    scanf("%f", &t1.farePerSeat);
    t1.availableSeats = t1.totalSeats;

    while (1)
    {
        printf("\n1. Book Ticket\n2. View Status\n3. Exit\nEnter choice : ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
        {
            printf("Enter number of seats to book : ");
            scanf("%d", &seatsRequested);
            bookTicket(&t1, &bookedSeats, &totalFare, seatsRequested);
            break;
        }
        case 2:
        {
            printf("\n---%s(Train No : %d)---\n", t1.trainName, t1.trainNumber);
            printf("Total Seats          : %d\n", t1.totalSeats);
            printf("Available Seats      : %d\n", t1.availableSeats);
            printf("Seats Booked So Far  : %d\n", bookedSeats);
            printf("Total Fare Collected : Rs.%.2f\n", totalFare);
            break;
        }
        case 3:
        {
            return 0;
        }
        default:
        {
            printf("Invalid choice!\n");
        }
        }
    }
}

/*
output

Enter Train Number    : 16378
Enter Train Name      : Intercity
Enter Total Seats     : 100
Enter Fare per Seat   : 110

1. Book Ticket
2. View Status
3. Exit
Enter choice : 1
Enter number of seats to book : 80
Booking Successful!, 80 seat(s) booked.

1. Book Ticket
2. View Status
3. Exit
Enter choice : 2

---Intercity(Train No : 16378)---
Total Seats          : 100
Available Seats      : 20
Seats Booked So Far  : 80
Total Fare Collected : Rs.8800.00

1. Book Ticket
2. View Status
3. Exit
Enter choice : 1
Enter number of seats to book : 25
Booking Failed! Only 20 seats available.

1. Book Ticket
2. View Status
3. Exit
Enter choice : 3

*/
