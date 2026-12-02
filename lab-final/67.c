// Write a C program to develop a simple Smart Parking Management System using functions, arrays, and the static storage class. Assume a parking facility has 3 floors with 5 parking slots on each floor. The program should perform the following operations using separate functions:
// 1. Display the parking status of all floors (0 = Available, 1 = Occupied).
// 2. Park a vehicle by entering the floor and slot number.
// 3. Remove a vehicle from a parking slot.
// 4. Display the total number of occupied and available slots.
// 5. Display the total number of vehicles parked on each floor.
// Conditions:
// • Use a two-dimensional array to represent the parking slots.
// • Pass the array to the respective functions.
// • Use static variables to count the total number of vehicles parked and removed across multiple function calls.
// • Do not allow booking an already occupied slot.

#include <stdio.h>

// Function declarations
void displayParking(int parking[3][5]);
void parkVehicle(int parking[3][5]);
void removeVehicle(int parking[3][5]);
void displayTotal(int parking[3][5]);
void displayFloorCount(int parking[3][5]);

int main()
{
  int parking[3][5] = {0};
  int choice;

  do
  {
    printf("\n\n--- SMART PARKING MANAGEMENT SYSTEM ---");
    printf("\n1. Display parking status");
    printf("\n2. Park a vehicle");
    printf("\n3. Remove a vehicle");
    printf("\n4. Display total occupied and available slots");
    printf("\n5. Display vehicles parked on each floor");
    printf("\n6. Exit");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
      case 1:
        displayParking(parking);
        break;

      case 2:
        parkVehicle(parking);
        break;

      case 3:
        removeVehicle(parking);
        break;

      case 4:
        displayTotal(parking);
        break;

      case 5:
        displayFloorCount(parking);
        break;

      case 6:
        printf("\nExiting program...");
        break;

      default:
        printf("\nInvalid choice!");
    }

  } while (choice != 6);

  return 0;
}

// Function to display parking status
void displayParking(int parking[3][5])
{
  int i, j;

  printf("\nParking Status (0 = Available, 1 = Occupied):\n");

  for (i = 0; i < 3; i++)
  {
    printf("\nFloor %d: ", i + 1);

    for (j = 0; j < 5; j++)
      printf("%d  ", parking[i][j]);
  }
}

// Function to park a vehicle
void parkVehicle(int parking[3][5])
{
  int floor, slot;

  static int parked = 0;

  printf("\nEnter floor number (1-3): ");
  scanf("%d", &floor);

  printf("Enter slot number (1-5): ");
  scanf("%d", &slot);

  // Validate floor and slot numbers
  if (floor < 1 || floor > 3 || slot < 1 || slot > 5)
  {
    printf("\nInvalid floor or slot number!");
    return;
  }

  // Check whether slot is already occupied
  if (parking[floor - 1][slot - 1] == 1)
  {
    printf("\nSlot is already occupied!");
  }
  else
  {
    parking[floor - 1][slot - 1] = 1;
    parked++;

    printf("\nVehicle parked successfully.");
    printf("\nTotal vehicles parked so far: %d", parked);
  }
}

// Function to remove a vehicle
void removeVehicle(int parking[3][5])
{
  int floor, slot;

  static int removed = 0;

  printf("\nEnter floor number (1-3): ");
  scanf("%d", &floor);

  printf("Enter slot number (1-5): ");
  scanf("%d", &slot);

  // Validate floor and slot numbers
  if (floor < 1 || floor > 3 || slot < 1 || slot > 5)
  {
    printf("\nInvalid floor or slot number!");
    return;
  }

  // Check whether slot is vacant
  if (parking[floor - 1][slot - 1] == 0)
  {
    printf("\nSlot is already available!");
  }
  else
  {
    parking[floor - 1][slot - 1] = 0;
    removed++;

    printf("\nVehicle removed successfully.");
    printf("\nTotal vehicles removed so far: %d", removed);
  }
}

// Function to display total occupied and available slots
void displayTotal(int parking[3][5])
{
  int i, j, occupied = 0, available = 0;

  for (i = 0; i < 3; i++)
  {
    for (j = 0; j < 5; j++)
    {
      if (parking[i][j] == 1)
        occupied++;
      else
        available++;
    }
  }

  printf("\nTotal occupied slots: %d", occupied);
  printf("\nTotal available slots: %d", available);
}

// Function to display vehicles parked on each floor
void displayFloorCount(int parking[3][5])
{
  int i, j, count;

  for (i = 0; i < 3; i++)
  {
    count = 0;

    for (j = 0; j < 5; j++)
    {
      if (parking[i][j] == 1)
        count++;
    }

    printf("\nFloor %d: %d vehicles parked", i + 1, count);
  }
}