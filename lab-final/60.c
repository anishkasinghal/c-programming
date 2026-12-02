// Write a C program to manage the stock of ‘N’ products in a supermarket using arrays and user-defined functions. The program should accept the product IDs and their stock quantities in two separate arrays and perform the following operations using separate functions:
// 1. Calculate the total stock of all products.
// 2. Find the product having the maximum stock.
// 3. Find the product having the minimum stock.
// 4. Count the products having stock below 10 units.
// 5. Display all products in ascending order of stock quantity.

#include <stdio.h>

// Function declarations
int totalStock(int stock[], int n);
void maxStock(int id[], int stock[], int n);
void minStock(int id[], int stock[], int n);
int countBelow10(int stock[], int n);
void sortAscending(int id[], int stock[], int n);

int main()
{
  int n, id[100], stock[100], i;

  // Accept number of products
  printf("Enter the number of products: ");
  scanf("%d", &n);

  // Accept product IDs
  printf("Enter the product IDs:\n");

  for (i = 0; i < n; i++)
    scanf("%d", &id[i]);

  // Accept stock quantities
  printf("Enter the stock quantities:\n");

  for (i = 0; i < n; i++)
    scanf("%d", &stock[i]);

  // Calculate total stock
  printf("\nTotal stock: %d", totalStock(stock, n));

  // Find product with maximum stock
  maxStock(id, stock, n);

  // Find product with minimum stock
  minStock(id, stock, n);

  // Count products with stock below 10
  printf("\nProducts with stock below 10 units: %d",
         countBelow10(stock, n));

  // Display products in ascending order of stock
  sortAscending(id, stock, n);

  return 0;
}

// Function to calculate total stock
int totalStock(int stock[], int n)
{
  int i, total = 0;

  for (i = 0; i < n; i++)
    total += stock[i];

  return total;
}

// Function to find product with maximum stock
void maxStock(int id[], int stock[], int n)
{
  int i, max = stock[0], maxid = id[0];

  for (i = 1; i < n; i++)
  {
    if (stock[i] > max)
    {
      max = stock[i];
      maxid = id[i];
    }
  }

  printf("\nProduct with maximum stock: ID %d (%d units)",
         maxid, max);
}

// Function to find product with minimum stock
void minStock(int id[], int stock[], int n)
{
  int i, min = stock[0], minid = id[0];

  for (i = 1; i < n; i++)
  {
    if (stock[i] < min)
    {
      min = stock[i];
      minid = id[i];
    }
  }

  printf("\nProduct with minimum stock: ID %d (%d units)",
         minid, min);
}

// Function to count products with stock below 10
int countBelow10(int stock[], int n)
{
  int i, count = 0;

  for (i = 0; i < n; i++)
  {
    if (stock[i] < 10)
      count++;
  }

  return count;
}

// Function to sort products in ascending order of stock
void sortAscending(int id[], int stock[], int n)
{
  int b[100], c[100];
  int i, j, temp;

  // Copy arrays
  for (i = 0; i < n; i++)
  {
    b[i] = id[i];
    c[i] = stock[i];
  }

  // Bubble sort based on stock quantity
  for (i = 0; i < n - 1; i++)
  {
    for (j = 0; j < n - 1 - i; j++)
    {
      if (c[j] > c[j + 1])
      {
        // Swap stock quantities
        temp = c[j];
        c[j] = c[j + 1];
        c[j + 1] = temp;

        // Swap corresponding product IDs
        temp = b[j];
        b[j] = b[j + 1];
        b[j + 1] = temp;
      }
    }
  }

  // Display sorted products
  printf("\n\nProducts sorted in ascending order of stock:\n");
  printf("Product ID\tStock Quantity\n");

  for (i = 0; i < n; i++)
    printf("%d\t\t%d\n", b[i], c[i]);
}