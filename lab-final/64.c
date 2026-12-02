// A hospital has 3 wards, and each ward contains 6 beds. Write a menu-driven C program to manage bed occupancy using a two-dimensional array, separate functions, and the static storage class. The program should provide the following operations:
// A. Display the status of all beds (0 = Vacant, 1 = Occupied).
// B. Admit a patient by accepting the ward number and bed number.
// C. Discharge a patient by accepting the ward number and bed number.
// D. Display the number of vacant and occupied beds in the hospital.
// E. Display the number of occupied beds in each ward.
// Conditions:
// - Use a two-dimensional array to store the occupancy status of beds.
// - Pass the array to the respective functions.
// - Use static variables in suitable functions to maintain the total number of admissions and discharges across function calls.
// - Do not admit a patient to an already occupied bed.
// - Do not discharge a patient from a vacant bed.

#include <stdio.h>

// Function declarations
float energy(float power[], int n, float h);
float electricityCost(float energy);

int main()
{
  float power[9] = {40, 45, 55, 65, 70, 60, 55, 50, 45};
  float h = 1, totalEnergy, cost;
  int n = 9;

  // Calculate total energy consumed
  totalEnergy = energy(power, n, h);

  // Calculate total electricity cost
  cost = electricityCost(totalEnergy);

  printf("Total electrical energy consumed: %.2f kWh", totalEnergy);
  printf("\nTotal electricity cost: Rs. %.2f", cost);

  return 0;
}

// Function to calculate energy using Trapezoidal Rule
float energy(float power[], int n, float h)
{
  int i;
  float sum = power[0] + power[n - 1];

  for (i = 1; i < n - 1; i++)
    sum += 2 * power[i];

  return (h / 2) * sum;
}

// Function to calculate electricity cost
float electricityCost(float energy)
{
  return energy * 15;
}
