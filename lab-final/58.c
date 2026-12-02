// Write a C program to calculate the electricity bill of a consumer using functions. The electricity charges are calculated according to the following slabs:
// Units consumed Rate per unit
// First 100 units Rs. 2
// Next 100 units Rs. 3
// Next 100 units Rs. 5
// Above 300 units Rs. 7
// Additionally, a fixed meter charge of Rs. 150 must be added, and if the total bill before the surcharge exceeds Rs. 2000, apply a 5% surcharge.
// Create separate functions to:
// 1. Calculate the basic electricity bill.
// 2. Calculate the surcharge.
// 3. Calculate the final bill.
// All functions must receive values through call by value.

#include <stdio.h>

// Function declarations
float basicBill(int units);
float surcharge(float bill);
float finalBill(float bill, float sur);

// Main function
int main()
{
  int units;
  float bill, sur, total;

  // Accept units consumed
  printf("Enter the units consumed: ");
  scanf("%d", &units);

  // Calculate basic bill
  bill = basicBill(units);

  // Calculate surcharge
  sur = surcharge(bill);

  // Calculate final bill
  total = finalBill(bill, sur);

  // Display bill details
  printf("\nBasic bill: Rs. %.2f", bill);
  printf("\nSurcharge: Rs. %.2f", sur);
  printf("\nFinal electricity bill: Rs. %.2f", total);

  return 0;
}

// Function to calculate the basic electricity bill
float basicBill(int units)
{
  float bill = 0;

  if (units <= 100)
    bill = units * 2;
  else if (units <= 200)
    bill = 100 * 2 + (units - 100) * 3;
  else if (units <= 300)
    bill = 100 * 2 + 100 * 3 + (units - 200) * 5;
  else
    bill = 100 * 2 + 100 * 3 + 100 * 5 + (units - 300) * 7;

  // Add fixed meter charge
  bill = bill + 150;

  return bill;
}

// Function to calculate the surcharge
float surcharge(float bill)
{
  if (bill > 2000)
    return bill * 0.05;
  else
    return 0;
}

// Function to calculate the final bill
float finalBill(float bill, float sur)
{
  return bill + sur;
}