#include <stdio.h>
#include <string.h>
struct Flight {
    char flightNumber[20];
    char destination[20];
    int availableSeats;


};
struct Booking {
    char flightNumber[20];
    char destination[20];
    char passengerName[50];
    int bookedSeats;
};
struct Flight flightList[20];
int totalFlights = 0;
struct Booking bookingList[50];
int totalBookings = 0;
void saveFlightsToFile() {
    FILE *flightFile =fopen("flights.txt", "w");
    if (flightFile==NULL) {
        return;
    }
    for (int index = 0; index < totalFlights; index++) {
        fprintf(flightFile, "%s %s %d\n",
                flightList[index].flightNumber,
                flightList[index].destination,
                flightList[index].availableSeats);
    }
    fclose(flightFile);
}
void createDefaultFlights() {
    totalFlights = 4;
    strcpy(flightList[0].flightNumber, "Mumb");
    strcpy(flightList[0].destination, "Mumbai");
    flightList[0].availableSeats = 20;
    strcpy(flightList[1].flightNumber, "Beng");
    strcpy(flightList[1].destination, "Bengaluru");
    flightList[1].availableSeats = 9;
    strcpy(flightList[2].flightNumber, "Jamm");
    strcpy(flightList[2].destination, "Jammu");
    flightList[2].availableSeats = 4;
    strcpy(flightList[3].flightNumber, "Delh");
    strcpy(flightList[3].destination, "Delhi");
    flightList[3].availableSeats = 5;
    saveFlightsToFile();
}
void loadFlightsFromFile() {
    FILE *flightFile = fopen("flights.txt", "r");
    if (flightFile == NULL) {
        createDefaultFlights();
        return;
    }
    totalFlights = 0;
    while (fscanf(flightFile, "%s %s %d",
                  flightList[totalFlights].flightNumber,
                  flightList[totalFlights].destination,
                  &flightList[totalFlights].availableSeats) == 3) {
        totalFlights++;
    }
    fclose(flightFile);

    if (totalFlights == 0) {
        createDefaultFlights();
    }
}
void saveBookingsToFile() {
    FILE *bookingFile = fopen("bookings.txt", "w");
    if (bookingFile == NULL) {
        return;
    }
    for (int index = 0; index < totalBookings; index++) {
        fprintf(bookingFile, "%s %s %s %d\n",
                bookingList[index].flightNumber,
                bookingList[index].destination,
                bookingList[index].passengerName,
                bookingList[index].bookedSeats);}
    fclose(bookingFile);
}

void loadBookingsFromFile() {
    FILE *bookingFile = fopen("bookings.txt", "r");
    if (bookingFile ==NULL) 
    {
        totalBookings = 0;
        return;
    }
    totalBookings = 0;
    while (fscanf(bookingFile, "%s %s %s %d",
                  bookingList[totalBookings].flightNumber,
                  bookingList[totalBookings].destination,
                  bookingList[totalBookings].passengerName,
                  &bookingList[totalBookings].bookedSeats) == 4) 
                  {
        totalBookings++;
    }
    fclose(bookingFile);
}
void displayAvailableFlights() {
    printf("\n--- Available Flights ---\n");
    printf("FlightNo   Destination   Seats\n");
    for (int index = 0; index < totalFlights; index++) {
        printf("%-10s %-13s %d\n",
               flightList[index].flightNumber,
               flightList[index].destination,
               flightList[index].availableSeats);
    }
}

void bookTicket() { char selectedFlightNumber[20];
    char passengerName[50];
    int requestedSeats;
    int flightIndex = -1;
    displayAvailableFlights();
    printf("\nEnter Flight Number: ");
    fflush(stdout);
    scanf("%s", selectedFlightNumber);
    for (int index = 0; index < totalFlights; index++) {
    if (strcmp(flightList[index].flightNumber, selectedFlightNumber) == 0) {
            flightIndex = index;
            break;}
    }
    if (flightIndex == -1) {
        printf("Invalid Flight Number!\n");
        return;
    }
    printf("Enter Passenger First Name: ");
    fflush(stdout);
    scanf("%s", passengerName);
    printf("Enter Number of Seats: ");
    fflush(stdout);
    scanf("%d", &requestedSeats);
    if(requestedSeats <= 0 || requestedSeats > flightList[flightIndex].availableSeats){
        printf("Invalid seat count! Only %d seats available.\n",
               flightList[flightIndex].availableSeats);
        return;
    }
    flightList[flightIndex].availableSeats -= requestedSeats;
    strcpy(bookingList[totalBookings].flightNumber, flightList[flightIndex].flightNumber);
    strcpy(bookingList[totalBookings].destination, flightList[flightIndex].destination);
    strcpy(bookingList[totalBookings].passengerName, passengerName);
    bookingList[totalBookings].bookedSeats = requestedSeats;
    totalBookings++;
    saveFlightsToFile();
    saveBookingsToFile();
    printf("Booking Confirmed!\n");
}
void cancelReservation() 
{
    char cancelFlightNumber[20];
    int bookingIndex = -1;
    if (totalBookings == 0) 
    {
        printf("\nNo bookings found to cancel.\n");
        return;
    }
    printf("\nEnter Flight Number to cancel:");
    fflush(stdout);
    scanf("%s", cancelFlightNumber);
    for (int index = 0; index < totalBookings; index++) {
        if (strcmp(bookingList[index].flightNumber, cancelFlightNumber) == 0) {
            bookingIndex = index;
            break;
        }
    }
    if (bookingIndex == -1) {
        printf("No booking found for flight %s!\n", cancelFlightNumber);
        return;
    }
    for (int index = 0; index < totalFlights; index++) {
        if (strcmp(flightList[index].flightNumber, cancelFlightNumber) == 0) {
            flightList[index].availableSeats += bookingList[bookingIndex].bookedSeats;
            break;
        }
    }
    for (int index = bookingIndex; index < totalBookings - 1; index++) {
        bookingList[index] = bookingList[index + 1];
    }
    totalBookings--;
    saveFlightsToFile();
    saveBookingsToFile();
    printf("Reservation Cancelled!\n");
}
void displayCurrentBookings() {
    printf("\n--- Current Bookings ---\n");
    if (totalBookings == 0) {
        printf("No current bookings.\n");
        return;
    }
    printf("FlightNo   Destination   Name          Seats\n");
    for (int index = 0; index < totalBookings; index++) {
        printf("%-10s %-13s %-13s %d\n",
               bookingList[index].flightNumber,
               bookingList[index].destination,
               bookingList[index].passengerName,
               bookingList[index].bookedSeats);
    }
}
int main() {
    int menuChoice;
    loadFlightsFromFile();
    loadBookingsFromFile();
while (1) {
        printf("\n=== Flight Reservation System ===\n");
        printf("1. View Available Flights\n");
        printf("2. Book a Flight\n");
        printf("3. Cancel Reservation\n");
        printf("4. View Current Bookings\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        fflush(stdout);
        if (scanf("%d", &menuChoice) != 1) 
        {
            while (getchar() != '\n');
            printf("Please enter a valid number (1-5).\n");
            continue;
        }
        switch (menuChoice) {
            case 1:
                displayAvailableFlights();
                break;
            case 2:
                bookTicket();
                break;
            case 3:
                cancelReservation();
                break;
            case 4:
                displayCurrentBookings();
                break;
            case 5:
                printf("Thank you! Exiting...\n");
                return 0;
            default:
                printf("Invalid choice! Please enter 1 to 5.\n"); }
    }
}
