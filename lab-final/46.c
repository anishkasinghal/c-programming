// Scenario: QuickMart needs an inventory tracking system for their primary regional warehouse. The facility is arranged into a single layout consisting of 3 structural shelves (rows), where each individual shelf contains exactly 3 product slots (columns). Each slot stores a plain integer value representing the current quantity of items available in that specific position.
// Your Tasks:
// 1. Represent the Warehouse Grid: Use a standard 2D array to model the inventory layout.
// 2. Flag Out-of-Stock Units: Scan the matrix, locate all empty slots where quantity == 0, and print their coordinates (Row, Column).
// 3. Aggregate Shelf Quantities: Calculate and display the cumulative sum of items sitting on each individual shelf (row-by-row tracking totals).
// 4. Identify Peak Storage Zones: Locate and print the specific shelf index that contains the maximum overall quantity of products.
// 5. Select a Slot to Reduce: Read a single target coordinate (row, column) from the user.
// 6. Take the quantity from each slot of the selected shelf, copy it into the corresponding slot of the shelf directly below it , and reset the original shelf slots to 0 .
// 7. Print Final Inventory: Display the updated 2D matrix on the screen showing the new quantities.

#include <stdio.h>

int main()
{
  int a[3][3], i, j, sum, maxsum = 0, maxrow = 0;
  int row, col, totals[3] = {0, 0, 0};

  // Represent the warehouse grid
  printf("Enter the inventory quantities (3x3 matrix):\n");

  for (i = 0; i < 3; i++)
  {
    for (j = 0; j < 3; j++)
      scanf("%d", &a[i][j]);
  }

  // Flag out-of-stock units
  printf("\nOut-of-stock slots:\n");

  for (i = 0; i < 3; i++)
  {
    for (j = 0; j < 3; j++)
    {
      if (a[i][j] == 0)
        printf("Row %d, Column %d\n", i + 1, j + 1);
    }
  }

  // Calculate shelf-wise quantities
  printf("\nShelf-wise total quantities:\n");

  for (i = 0; i < 3; i++)
  {
    sum = 0;

    for (j = 0; j < 3; j++)
      sum += a[i][j];

    totals[i] = sum;
    printf("Shelf %d = %d\n", i + 1, sum);
  }

  // Identify the shelf with maximum quantity
  maxsum = totals[0];

  for (i = 1; i < 3; i++)
  {
    if (totals[i] > maxsum)
    {
      maxsum = totals[i];
      maxrow = i;
    }
  }

  printf("\nShelf %d has the maximum quantity (%d).\n",
        maxrow + 1, maxsum);

  // Select a slot
  printf("\nEnter the target coordinate (row and column): ");
  scanf("%d %d", &row, &col);

  // Validate coordinate
  if (row < 1 || row > 2 || col < 1 || col > 3)
  {
    printf("Invalid coordinate! The selected shelf must have a shelf below it.\n");
    return 0;
  }

  // Transfer quantities to the shelf below
  for (j = 0; j < 3; j++)
  {
    a[row][j] = a[row - 1][j];
    a[row - 1][j] = 0;
  }

  // Display final inventory
  printf("\nUpdated warehouse inventory:\n");

  for (i = 0; i < 3; i++)
  {
    for (j = 0; j < 3; j++)
      printf("%d\t", a[i][j]);

    printf("\n");
  }

  return 0;
}