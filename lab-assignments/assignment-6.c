// Write a C program to create two single-dimensional integer arrays dynamically using pointers. Read the size of the two arrays from the user. Assume both arrays have different sizes. Sort both arrays in ascending order using Bubble Sort, with pointer arithmetic to access and swap elements.

// Extend the C program written for Q1 to check whether the two sorted arrays are identical or different. Also, display how many elements are different. Release the dynamically allocated memory using free(). In the example above, the two arrays are identical, and the number of distinct elements is 0.

// Extend the code of Q1 to merge the two sorted arrays into the third array in ascending order, using pointers.

#include <stdio.h>
#include <stdlib.h>
int main()
{
  // Declare pointer variables for the two arrays
  int *p, *q;

  // Declare variables for sizes and loop counters
  int n1, n2, i, j, temp;

  // Read the size of the first array
  printf("Enter the size of the first array: ");
  scanf("%d", &n1);

  // Read the size of the second array
  printf("Enter the size of the second array: ");
  scanf("%d", &n2);

  // Validate the sizes
  if (n1 <= 0 || n2 <= 0)
  {
    printf("Array sizes must be positive.\n");
    return 1;
  }

  // Dynamically allocate memory for the two arrays
  p = malloc(n1 * sizeof(int));
  q = malloc(n2 * sizeof(int));

  // Check whether memory allocation was successful
  if (p == NULL || q == NULL)
  {
    printf("Memory allocation failed.\n");
    // Free any memory that was successfully allocated
    free(p); free(q);
    return 1;
  }


  // Question - 1
  // Read elements of the first array
  printf("\nEnter %d elements for the first array:\n", n1);
  for (i = 0; i < n1; i++)
  {
    scanf("%d", p + i);
  }

  // Read elements of the second array
  printf("\nEnter %d elements for the second array:\n", n2);
  for (i = 0; i < n2; i++)
  {
    scanf("%d", q + i);
  }

  // Bubble Sort for the first array
  for (i = 0; i < n1 - 1; i++)
  {
    for (j = 0; j < n1 - 1 - i; j++)
    {
      if (*(p + j) > *(p + j + 1))
      {
        temp = *(p + j);
        *(p + j) = *(p + j + 1);
        *(p + j + 1) = temp;
      } // End of If
    } // End of Inner for loop
  } // End of Outer for loop

  // Bubble Sort for the second array
    for (i = 0; i < n2 - 1; i++)
    {
      for (j = 0; j < n2 - 1 - i; j++)
      {
        if (*(q + j) > *(q + j + 1))
        {
          temp = *(q + j);
          *(q + j) = *(q + j + 1);
          *(q + j + 1) = temp;
        } // End of If
      } // End of Inner for loop
    } // End of Outer for loop

  // Display the sorted first array
  printf("\nFirst array in ascending order:\n");
  for (i = 0; i < n1; i++)
  {
    printf("%d ", *(p + i));
  }

  // Display the sorted second array
  printf("\nSecond array in ascending order:\n");
  for (i = 0; i < n2; i++)
  {
    printf("%d ", *(q + i));
  }


  // Question - 2
  int same = 0;
  i = 0;
  j = 0;

  if (n1 == n2 && same == n1)
  {
    printf("\nThe arrays are identical.");
  }
  else
  {
    printf("\nThe arrays are different.");
  }

  while (i < n1 && j < n2)
  {
    if (*(p + i) == *(q + j))
    {
      same++;
      i++;
      j++;
    }
    else if (*(p + i) < *(q + j))
    {
      i++;
    }
    else
    {
      j++;
    }
  }

  printf("\nNumber of same elements: %d", same);
  printf("\nNumber of different elements: %d", n1 + n2 - 2 * same);


  // Question - 3

  // Declare a pointer for the third array
  int *r;
  // Declare index variables for the three arrays
  int a = 0, b = 0, k = 0;

  // Dynamically allocate memory for the merged array
  r = malloc((n1 + n2) * sizeof(int));

  if (r == NULL)
  {
    printf("\nMemory allocation failed.\n");
    free(p);
    free(q);
    return 1;
  }

  // Compare elements and merge both arrays
  while ((a < n1) && (b < n2))
  {
    if (*(p + a) <= *(q + b))
    {
      *(r + k) = *(p + a);
      a++;
    }
    else
    {
      *(r + k) = *(q + b);
      b++;
    }
    k++;
  }

  // Copy remaining elements of the first array
  while (a < n1)
  {
    *(r + k) = *(p + a);
    a++;
    k++;
  }

  // Copy remaining elements of the second array
  while (b < n2)
  {
    *(r + k) = *(q + b);
    b++;
    k++;
  }

  // Display the merged array
  printf("\nMerged array in ascending order:\n");
=
  for (i = 0; i < n1 + n2; i++)
 
  {
    printf("%d ", *(r + i));
  }

  // Release dynamically allocated memory
  free(p);
  free(q);
  free(r);
  return 0;
}


// Write a C program to reverse the elements of a single-dimensional integer array using pointers.
#include <stdio.h>
#include <stdlib.h>

int main()
{
  int *p, n, i, temp;

  // Read the size of the array
  printf("Enter the size of the array: ");
  scanf("%d", &n);

  // Validate the size
  if (n <= 0)
  {
    printf("Array size must be positive.\n");
    return 1;
  }

  // Dynamically allocate memory
  p = malloc(n * sizeof(int));

  if (p == NULL)
  {
    printf("Memory allocation failed.\n");
    return 1;
  }

  // Read array elements
  printf("Enter %d elements:\n", n);

  for (i = 0; i < n; i++)
  {
    scanf("%d", p + i);
  }

  // Reverse the array using pointers
  for (i = 0; i < n / 2; i++)
  {
    temp = *(p + i);
    *(p + i) = *(p + n - 1 - i);
    *(p + n - 1 - i) = temp;
  }

  // Display the reversed array
  printf("Reversed array:\n");

  for (i = 0; i < n; i++)
  {
    printf("%d ", *(p + i));
  }

  // Release allocated memory
  free(p);

  return 0;
}


// Write a C program to count the frequency of each integer number entered by the user using a dynamically allocated array. Accept positive integers from the user, each less than 10,000. Continue accepting integers until the user enters a negative integer. The negative integer should act as a sentinel to terminate the input.

#include <stdio.h>
#include <stdlib.h>

int main()
{
  int *p, *freq, *temp;
  int n = 0, capacity = 5;
  int num, i, j, found;

  // Dynamically allocate memory for the array
  p = malloc(capacity * sizeof(int));

  if (p == NULL)
  {
    printf("Memory allocation failed.\n");
    return 1;
  }

  // Read integers until a negative number is entered
  printf("Enter positive integers less than 10000 ");
  printf("(enter a negative number to stop):\n");

  while (1)
  {
    scanf("%d", &num);

    if (num < 0)
    {
      break;
    }

    if (num >= 10000)
    {
      printf("Enter a number less than 10000.\n");
      continue;
    }

    // Increase array capacity if required
    if (n == capacity)
    {
      capacity *= 2;
      temp = realloc(p, capacity * sizeof(int));

      if (temp == NULL)
      {
        printf("Memory allocation failed.\n");
        free(p);
        return 1;
      }

      p = temp;
    }

    *(p + n) = num;
    n++;
  }

  // Handle the case where no numbers were entered
  if (n == 0)
  {
    printf("No numbers were entered.\n");
    free(p);
    return 0;
  }

  // Allocate memory for frequency counts
  freq = calloc(n, sizeof(int));

  if (freq == NULL)
  {
    printf("Memory allocation failed.\n");
    free(p);
    return 1;
  }

  // Count the frequency of each number
  for (i = 0; i < n; i++)
  {
    if (*(freq + i) != 0)
    {
      continue;
    }

    found = 1;

    for (j = i + 1; j < n; j++)
    {
      if (*(p + i) == *(p + j))
      {
        found++;
        *(freq + j) = -1;
      }
    }

    *(freq + i) = found;
  }

  // Display each distinct number and its frequency
  printf("\nNumber\tFrequency\n");

  for (i = 0; i < n; i++)
  {
    if (*(freq + i) != -1)
    {
      printf("%d\t%d\n", *(p + i), *(freq + i));
    }
  }

  // Release dynamically allocated memory
  free(p);
  free(freq);

  return 0;
}


// Write a C program to insert a new integer element at a specified position K in a single-dimensional array using pointers. Read the new element and the position K from the user. Insert the new element at position K by shifting the existing elements.


#include <stdio.h>
#include <stdlib.h>

int main()
{
  int *p, n, i, k, num;

  // Read the size of the array
  printf("Enter the size of the array: ");
  scanf("%d", &n);

  if (n <= 0)
  {
    printf("Array size must be positive.\n");
    return 1;
  }

  // Allocate memory for the original array
  p = malloc((n + 1) * sizeof(int));

  if (p == NULL)
  {
    printf("Memory allocation failed.\n");
    return 1;
  }

  // Read array elements
  printf("Enter %d elements:\n", n);

  for (i = 0; i < n; i++)
  {
    scanf("%d", p + i);
  }

  // Read the new element and its position
  printf("Enter the new element: ");
  scanf("%d", &num);

  printf("Enter the position K: ");
  scanf("%d", &k);

  // Validate the position
  if (k < 1 || k > n + 1)
  {
    printf("Invalid position.\n");
    free(p);
    return 1;
  }

  // Shift elements to the right
  for (i = n; i >= k; i--)
  {
    *(p + i) = *(p + i - 1);
  }

  // Insert the new element
  *(p + k - 1) = num;

  // Display the updated array
  printf("Array after insertion:\n");

  for (i = 0; i < n + 1; i++)
  {
    printf("%d ", *(p + i));
  }

  // Release allocated memory
  free(p);

  return 0;
}
