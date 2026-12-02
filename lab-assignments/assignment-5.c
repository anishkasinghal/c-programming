// Write a C program to read N integers into a one-dimensional array and remove all the duplicate lemenets. The program should retain only the first occurance of each element and display the resulting array.
// #include <stdio.h>
// #include <stdbool.h>
// int main()
// {
//   // Declare the variables
//   int n, i, j, temp, SecondIndex;
//   bool DuplicateFound;

//   // Read the number of integers
//   printf("Enter the number of integers: ");
//   scanf("%d", &n);

//   // Declare two variable length arrays
//   int original[n], second[n];

//   // Read N integers into the original array
//   printf("Enter the integers one after another: \n");
//   for (i = 0; i < n; i++)
//   {
//     scanf("%d", &original[i]);
//   }

//   // Create second[n] array with NO duplicate values
//   // The 1st number is always unique

//   second[0] = original[0];
//   SecondIndex = 0;

//   // Now do not enter the duplicates
//   for (i = 1; i < n; i++)
//   {
//     temp = original[i];
//     DuplicateFound = false;

//     for (j = 0; j <= SecondIndex; j++)
//     {
//       if (second[j] == temp)
//       {
//         DuplicateFound = true;
//         break;
//       }
//     } // End of Inner most for loop;
//     if (DuplicateFound == false)
//     {
//       SecondIndex++;
//       second[SecondIndex] = temp;
//     }
//   } // End of outer most for loop

//   // Print the original array and the non-duplicate array

//   printf("\nPrinting the values of the original array:\n");
//   for (i = 0; i < n; i++)
//   {
//     printf("%d ", original[i]);
//   }

//   printf("\nPrinting the values of the non-duplicate array:\n");
//   for (j = 0; j <= SecondIndex; j++)
//   {
//     printf("%d ", second[j]);
//   }
//   return 0;
// }


// Write a C program to read N integers into a one-dimensional array and read a target value from the user. Find and display all pairs of elements whose sum is equal to the target value.
// #include <stdio.h>

// int main()
// {
//   //Declare the required variables
//   int i, j, k, N, target, temporary;

//   // Take input 'N' from the user
//   printf("\nEnter the number of entries you want: ");
//   scanf("%d", &N);

//   // Validating input
//   if(N <= 0)
//   {
//     printf("\nInvalid Input!\n");
//     return 1;
//   }

//   // Declaring the array
//   int original[N];

//   // Take 'Target" input from the user
//   printf("\nEnter the target value: ");
//   scanf("%d", &target);

//   // Run a for loop to  get all the array inputs
//   for(i = 0; i < N; i++)
//   {
//     printf("\nPlease enter a UNIQUE NUMBER: ");
//     scanf("%d", &original[i]);
//   }

//   // Run another for loop to compare the values and checkout the desired pairs
//   for(j = 0; j < N; j++)
//   {
//     temporary = original[j];
//     for(k = j+1; k < N; k++)
//     {
//       if((temporary + original[k]) == target)
//       {
//         printf("\nPair Found: %d and %d\n", temporary, original[k]);
//       }
//     }
//   }
//   return 0;
// }


// Write a C program to read N integers and rotate the array right by K positions without using a second array.
// #include <stdio.h>

// int main()
// {
//   // Declaring the variables
//   int a, b, K, c, temporary, N;

//   printf("\nEnter the number of terms in array: ");
//   scanf("%d", &N);

//   if(N <= 0)
//   {
//     printf("\nInvalid Input!");
//     return 1;
//   }

//   int original[N];

//   printf("\nEnter K: ");
//   scanf("%d", &K);

//   if(K < 0)
//   {
//     printf("\nInvalid Input!");
//     return 1;
//   }

//   for(a=0; a< N; a++)
//   {
//     printf("\nEnter the number: ");
//     scanf("%d", &original[a]);
//   }

//   for(b = 1; b <= K; b++)
//   {
//     // c = 0;
//     // while(l < N)
//     // {
//     //   temporary = original[c];
//     //   original[c] = original[c+1];
//     //   original[c+1] = temporary;
//     //   c = c + 1;
//     // }
//     temporary = original[N - 1];
//     for(c = N -1; c > 0; c--)
//     {
//       original[c] = original[c - 1];
//     }
//     original[0] = temporary;
//   }

//   for(a = 0; a < N; a++)
//   {
//     printf("\n%d", original[a]);
//   }

//   return 0;
// }


// Write a C program to read N integers into a one-dimensional array and find all triplets of consecutive elements where x[i] is local maximum: x[i] is local maximum if it is greater than both its neighbouring elements:  For every such triplet, display the three elements and finally display the total number of such triplets present in the array.
// #include <stdio.h>

// int main()
// {
//   int N, i, count = 0;

//   printf("\nEnter the number of elements: ");
//   scanf("%d", &N);

//   if (N < 3)
//   {
//     printf("\nAt least 3 elements are required.");
//     return 1;
//   }

//   int original[N];

//   printf("\nEnter the elements:\n");
//   for (i = 0; i < N; i++)
//   {
//     scanf("%d", &original[i]);
//   }

//   for (i = 1; i < N - 1; i++)
//   {
//     if (original[i] > original[i - 1] && original[i] > original[i + 1])
//     {
//       count++;
//       printf("\nTriplet %d: %d %d %d", count, original[i - 1], original[i], original[i + 1]);
//     }
//   }

//   printf("\n\nNumber of such triplets = %d\n", count);

//   return 0;
// }



// Write a C program to read N integers into an array and find the maximum absolute difference between two consecutive elements. Display the two elements and their difference.
// #include <stdio.h>

// int main()
// {
//   int N, i;
//   int difference, maxDifference = 0;
//   int first, second;

//   printf("\nEnter the number of elements: ");
//   scanf("%d", &N);

//   if (N < 2)
//   {
//     printf("\nAt least 2 elements are required.");
//     return 1;
//   }

//   int original[N];

//   printf("\nEnter the elements:\n");

//   for (i = 0; i < N; i++)
//   {
//     scanf("%d", &original[i]);
//   }

//   for (i = 0; i < N - 1; i++)
//   {
//     difference = original[i] - original[i + 1];
//     if (difference < 0)
//     {
//       difference = -difference;
//     }

//     if (difference > maxDifference)
//     {
//       maxDifference = difference;
//       first = original[i];
//       second = original[i + 1];
//     }
//   }

//   printf("\nLowest = %d and Highest = %d", first, second);
//   printf("\nDifference = %d\n", maxDifference);

//   return 0;
// }



// Write a C program to read N integers and find the longest consecutive increasing sequence in the array. Display the sequence and its length.
#include <stdio.h>

int main()
{
  // Declaring the variables
  int N, i, currentLength = 1, maxLength = 1, start = 0, maxStart = 0;

  // Taking input 'N' from user
  printf("\nEnter the number of elements: ");
  scanf("%d", &N);

  // Validating the input
  if (N <= 0)
  {
    printf("\nInvalid Input!");
    return 1;
  }

  // Declaring the array
  int original[N];

  // Taking in the array from user using for-loop
  printf("\nEnter the elements:\n");
  for (i = 0; i < N; i++)
  {
    scanf("%d", &original[i]);
  }


  // For-loop to compute the longest sequence
  for (i = 1; i < N; i++)
  {
    if (original[i] > original[i - 1])
    {
      currentLength++;
    } // End of if-statement
    else
    {
      if (currentLength > maxLength)
      {
        maxLength = currentLength;
        maxStart = start;
      } // End of inner if-statement

      currentLength = 1;
      start = i;
    } // End of else-statement
  } // End of for-loop

  if (currentLength > maxLength)
  {
    maxLength = currentLength;
    maxStart = start;
  }


  // Printing the result
  printf("\nLongest increasing sequence: ");
  for (i = maxStart; i < maxStart + maxLength; i++)
  {
    printf("%d ", original[i]);
  }

  printf("\nLength = %d\n", maxLength);

  return 0;
}