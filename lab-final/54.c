// Write a C program to find all saddle points in a matrix. A saddle point is an element that is the smallest in its row and largest in its column. Requirements:
// 1. Accept the number of rows and columns from the user.
// 2. Read the matrix elements.
// 3. Identify every element satisfying both conditions.
// 4. Print the element and its position (row and column).
// 5. If no saddle point exists, display an appropriate message.

#include <stdio.h>

int main()
{
  int m, n, a[10][10];
  int i, j, k, min, max, saddle, found = 0;

  // Accept the dimensions of the matrix
  printf("Enter the number of rows and columns: ");
  scanf("%d %d", &m, &n);

  // Accept matrix elements
  printf("Enter the matrix elements:\n");

  for (i = 0; i < m; i++)
  {
    for (j = 0; j < n; j++)
      scanf("%d", &a[i][j]);
  }

  // Check for saddle points
  for (i = 0; i < m; i++)
  {
    for (j = 0; j < n; j++)
    {
      // Find the minimum element in the current row
      min = a[i][0];

      for (k = 1; k < n; k++)
      {
        if (a[i][k] < min)
          min = a[i][k];
      }

      // Check if the current element is the row minimum
      if (a[i][j] == min)
      {
        // Find the maximum element in the current column
        max = a[0][j];

        for (k = 1; k < m; k++)
        {
          if (a[k][j] > max)
            max = a[k][j];
        }

        // Check if the current element is also the column maximum
        if (a[i][j] == max)
        {
          printf("\nSaddle point: %d at row %d, column %d",
                a[i][j], i + 1, j + 1);
          found = 1;
        }
      }
    }
  }

  // Display message if no saddle point exists
  if (found == 0)
    printf("\nNo saddle point exists in the matrix.");

  return 0;
}
