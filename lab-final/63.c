// An industrial manufacturing plant records its instantaneous electrical power consumption at every hour during an 8-hour production shift. The recorded data is given below.
// Time(Hours): 0 1 2 3 4 5 6 7 8
// Unit Consumed: 40 45 55 65 70 60 55 50 45
// The plant manager wants to determine the total electrical energy consumed during the shift. Write a function-based C program using the Trapezoidal Rule to estimate the total electrical energy consumption. The program should also calculate the total electricity cost at a tariff of Rupees 15 per kWh for a non-domestic consumer.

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