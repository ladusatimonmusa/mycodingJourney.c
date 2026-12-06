//PART 1: CinemaKigali Ticket Counting System
//Question 1: Count the number of movie showings and total tickets sold
//Understanding the question


#include <stdio.h>

int main()
{
    int tickets;
    int totalTickets = 0;
    int showings = 0;

    printf("CinemaKigali Ticket Counting System\n");

    printf("Enter tickets sold (0 to stop): ");
    scanf("%d", &tickets);

    while(tickets != 0)
    {
        totalTickets = totalTickets + tickets;
        showings++;

        printf("Enter tickets sold (0 to stop): ");
        scanf("%d", &tickets);
    }

    printf("\n----- DAILY SALES REPORT -----\n");

    printf("Total movie showings: %d\n", showings);
    printf("Total tickets sold: %d\n", totalTickets);

    return 0;
}


