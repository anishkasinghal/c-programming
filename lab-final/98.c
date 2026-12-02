// A railway reservation system maintains passenger and journey details. Write a C program using structures to calculate the total fare for N passengers. Define the following structures:
// A. Date: Day, month, and year.
// B. Journey: Source station, destination station, journey date, and distance (in km).
// C. Passenger: Passenger ID, passenger name, age, journey details (using Journey), and ticket category.
// Fare calculation:
// Ticket category Fare per km
// General Rs. 1.50
// Sleeper Rs. 2.00
// AC Rs. 3.50
// Additional conditions:
// ● Passengers aged below 5 years travel free.
// ● Passengers aged 60 years or above receive a 20% discount.
// Operations:
// 1. Accept details of N passengers.
// 2. Calculate the basic fare based on distance and ticket category.
// 3. Apply the applicable age-based discount.
// 4. Display passenger details and final ticket fare.
// 5. Identify the passenger who paid the highest fare.
// 6. Calculate the total revenue generated.
// Input:
// Number of passengers: 3
// Passenger 1:
// ID: 101
// Name: Amit
// Age: 30
// Distance: 500
// Category: Sleeper
// Passenger 2:
// ID: 102
// Name: Ravi
// Age: 65
// Distance: 500
// Category: AC

// Output:
// Passenger-wise Fare:
// Amit: Rs. 1000.00
// Ravi: Rs. 1400.00
// Neha: Rs. 0.00
// Highest Fare: Ravi
// Total Revenue: Rs. 2400.00

#include <stdio.h>

#define MAX 100

// Structure to store date
struct Date
{
  int day, month, year;
};

// Structure to store journey details
struct Journey
{
  char source[50];
  char destination[50];
  struct Date journeyDate;
  float distance;
};

// Structure to store passenger details
struct Passenger
{
  int passengerID;
  char name[50];
  int age;
  struct Journey journey;
  char category[20];
  float fare;
};

int main()
{
  struct Passenger p[MAX];
  int n, i, highestIndex = 0;
  float rate, basicFare, totalRevenue = 0;

  printf("Enter the number of passengers: ");
  scanf("%d", &n);

  if (n <= 0 || n > MAX)
  {
    printf("\nInvalid number of passengers!");
    return 0;
  }

  // Accept passenger details
  for (i = 0; i < n; i++)
  {
    printf("\nPassenger %d:\n", i + 1);

    printf("Enter Passenger ID: ");
    scanf("%d", &p[i].passengerID);

    printf("Enter Passenger Name: ");
    scanf(" %[^\n]", p[i].name);

    printf("Enter Age: ");
    scanf("%d", &p[i].age);

    printf("Enter Source Station: ");
    scanf(" %[^\n]", p[i].journey.source);

    printf("Enter Destination Station: ");
    scanf(" %[^\n]", p[i].journey.destination);

    printf("Enter Journey Date (DD MM YYYY): ");
    scanf("%d %d %d",
          &p[i].journey.journeyDate.day,
          &p[i].journey.journeyDate.month,
          &p[i].journey.journeyDate.year);

    printf("Enter Distance (in km): ");
    scanf("%f", &p[i].journey.distance);

    printf("Enter Ticket Category (General/Sleeper/AC): ");
    scanf(" %[^\n]", p[i].category);

    // Determine fare per km
    if (p[i].age < 5)
    {
      p[i].fare = 0;
    }
    else
    {
      if (p[i].category[0] == 'G' || p[i].category[0] == 'g')
        rate = 1.50;
      else if (p[i].category[0] == 'S' || p[i].category[0] == 's')
        rate = 2.00;
      else if (p[i].category[0] == 'A' || p[i].category[0] == 'a')
        rate = 3.50;
      else
      {
        printf("Invalid ticket category!\n");
        return 0;
      }

      basicFare = p[i].journey.distance * rate;

      // Apply senior citizen discount
      if (p[i].age >= 60)
        p[i].fare = basicFare * 0.80;
      else
        p[i].fare = basicFare;
    }

    totalRevenue = totalRevenue + p[i].fare;
  }

  // Display passenger-wise details and fare
  printf("\n---------- Passenger Details ----------\n");

  for (i = 0; i < n; i++)
  {
    printf("\nPassenger ID: %d", p[i].passengerID);
    printf("\nName: %s", p[i].name);
    printf("\nAge: %d", p[i].age);
    printf("\nSource: %s", p[i].journey.source);
    printf("\nDestination: %s", p[i].journey.destination);

    printf("\nJourney Date: %02d/%02d/%04d",
          p[i].journey.journeyDate.day,
          p[i].journey.journeyDate.month,
          p[i].journey.journeyDate.year);

    printf("\nDistance: %.2f km", p[i].journey.distance);
    printf("\nCategory: %s", p[i].category);
    printf("\nFinal Fare: Rs. %.2f\n", p[i].fare);
  }

  // Find passenger who paid the highest fare
  for (i = 1; i < n; i++)
  {
    if (p[i].fare > p[highestIndex].fare)
      highestIndex = i;
  }

  // Display highest fare and total revenue
  printf("\nHighest Fare: %s (Rs. %.2f)",
        p[highestIndex].name,
        p[highestIndex].fare);

  printf("\nTotal Revenue: Rs. %.2f", totalRevenue);

  return 0;
}