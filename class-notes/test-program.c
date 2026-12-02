// // gcc test-program.c -o test-program.exe
// //  ./test-program.exe
/*
#include <stdio.h>

int main()
{
  // Declaring the variables
  int num, i = 2, remainder;

  // Taking input from user
  printf("\nEnter a number: ");
  scanf("%d", &num);

  // Validating Input
  if (num <= 0)
  {
    printf("\nInvalid Input!");
    return 1;
  }

  // Checking if the number is prime
  while (i < num)
  {
    remainder = num % i;
    if (remainder != 0)
    {
      i = i + 1;
      continue;
    }
    else
    {
      printf("\nNumber is divisible by %d\nHence it is not Prime.\n", i);
      return 1;
    }
  }  // End of while loop

  // Displaying result in case it is prime
  printf("\nThe entered number is prime!\n");


  // Alternate solution

  int n, j, leftOver = 1;

  printf("\nEnter the positive integer: ");
  scanf("%d", &n);

  if (n <= 0)
  {
    printf("\nInvalid Input!\n");
    return 1;
  }

  if (n == 2)
  {
    printf("\nThe number %d is a prime.\n", n);
    return 0;
  }

  if ((n % 2 == 0) || (n == 1))
  {
    printf("\nThe given number is NOT a prime number.\n");
    return 1;
  }

  // For loop - check whether the given odd number has anyfactor
  for (j = 3; j < n; j = j + 2)
  {
    if (n % j == 0)
    {
      printf("\nThe given num %d is NOT a prime number", n);
      return 1;
    }
  }

  printf("\nThe given number %d is a prime.\n", n);

  return 0;
}
*/

/*
#include <stdio.h>

int main()
{
  // Declaring variables
  int i, num, sum, nth, j;

  // Taking input from user
  printf("\nEnter the term you want to find: ");
  scanf("%d", &num);

  // Creating sum for 1st two terms
  sum = 1;
  for (i = 2; i <= num; i++)
  {
    j = sum;
    sum = sum + i;
    // nth = sum - j;
  }

  printf("\nThe %dth term of fibonacci series is, %d\n", num, sum);

  return 0;
}

*/

// #include <stdio.h>
// int main()
// {
//   // Declare the required variables
//   int i, j, k, n = 5, width;
//   // Generate and print the pattern
//   width = 18;
//   for (i = 1; i <= n; i++)
//   {
//     width = width - 3;
//     printf("\n%*d  ", width, i);
//     for (j = 1; j < i; j++)
//     {
//       printf("%d  ", j + i);
//     } // End of 1st inner-for-loop
//     for (k= 1; k < i; k++)
//     {
//       printf("%d  ", ((i + j) - 1) - k);
//     } // End of 2nd inner-for-loop
//   } // End of outermost-for-loop
//   return 0;
// }

/*
#include <stdio.h>
int main()
{
  // Declare the required variables
  int i, n, FirstPreviousNum, SecondPreviousNum, NextFibonacciNum;

  // Read the input value
  printf("How many terms - Enter a positive integer: ");
  scanf("%d", &n);

  // Validate the input value
  if (n <= 0)
  {
    printf("Invalid input.\n");
    return 1;
  }
  // Generate the Fibonacci series up to n terms
  if (n == 1)
  {
    printf("\nThe first term is 0");
    return 0;
  }

  if (n == 2)
  {
    printf("\nThe first two terms are 0 and 1");
    return 0;
  }

  FirstPreviousNum = 1;
  SecondPreviousNum = 0;
  printf("\nThe series is %d %d ", SecondPreviousNum, FirstPreviousNum);

  for (i = 3; i <= n; i++)
  {
    NextFibonacciNum = SecondPreviousNum + FirstPreviousNum;
    printf("%d ", NextFibonacciNum);
    SecondPreviousNum = FirstPreviousNum;
    FirstPreviousNum = NextFibonacciNum;
  }

  return 0;
}
*/

//          *
//        *   *
//      *       *
//    *           *
//  *               *
//    *           *
//      *       *
//        *   *
//          * 

/*
#include <stdio.h>

  int main()
  {
  char star = '*';

  int i, j, width1, width2;

  width1 = 15;

  for (i = 1; i <= 5; i++)
  {
    width1 = width1 - 3;

    printf("\n%*c", width1+1, star);

    if (i > 1)
    {
      width2 = 6 * (i - 1);
      printf("%*c", width2+1, star);
    }
  }

  for (i = 4; i >= 1; i--)
  {
    width1 = width1 + 3;

    printf("\n%*c", width1+1, star);

    if (i > 1)
    {
      width2 = 6 * (i - 1);
      printf("%*c", width2+1, star);
    }
  }

  return 0;
}
*/


// #include <stdio.h>
// int main()
// {
//   // Declare the required variables
//   int i, j, k = 4, n = 5, width;
//   // Generate and print the pattern
//   width = 18;
//   for (i = 1; i <= 5; i = (i * 3) -1)
//   {
//     width = width - 3;
//     printf("\n%*d  ", width, i);
//     for (j = 1; j < i; ++j, k++)
//     {
//       printf("%d  ", i + j);
//       if (k < 5)
//       {
//         printf("%d  ", k);
//       }
//     } // End of inner-for-loop
//   } // End of outermost-for-loop
//   return 0;
// }


// #include <stdio.h>

// int main() {
//     // Your code goes here
//     int i = 0;
    
//       for (int j = 0; j++< 5; printf("%d", j)){
//         printf("%d ", j * 2);
//       }
    
//     return 0;
// }


// #include <stdio.h>

// int main() {
//     // Your code goes here
//     int i = 0, j = 5;
//     return 0;
// }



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
//     } // End of outer most for lopp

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


// #include <stdio.h>
// #include <math.h>
// int main()
// {
//   int decimal, binary[32], i;
//   printf("Enter a decimal number: ");
//   scanf("%d", &decimal);
//   if (decimal < 0)
//   {
//     printf("\nInvalid Input");
//     return 1;
//   }

//   if (decimal == 0)
//   {
//     printf("Binary = 0\n");
//     return 0;
//   }
//   i = 0;

//   while (decimal > 0)
//   {
//     binary[i] = decimal % 2;
//     decimal = decimal / 2;
//     i++;
//   }
//   printf("\nBinary Number = ");
//   for (i = i - 1; i >= 0; i--)
//   {
//     printf("%d", binary[i]);
//   }
//   printf("\n");
//   return 0;
// }



// #include <stdio.h>
// int main()
// {
//   // Declare the variables
//   int n, i, j, temp, target;

//   // Read the number of integers
//   printf("Enter the number of integers: ");
//   scanf("%d", &n);

//   if (n <= 0)
//   { 
//     printf("\nInvalid Value is given - Terminating the program");
//     return 1;
//   }

//   // Declare one array of 'n' length
//   int original[n];

//   // Read N integers into that array
//   printf("Enter the integers one after another: \n");
//   for (i = 0; i < n; i++)
//   {
//     scanf("%d", &original[i]);
//   }

//   // Read the target integer
//   printf("\nEnter the target integer: ");
//   scanf("%d", &target);

//   // Print the given array
//   printf("\nPrinting the set of given integers: ");
//   for (i = 0; i < n; i++)
//   {
//     printf("%d ", original[i]);
//   }

//   // Now find all possible pairs if any exist and print once found
//   for (i = 0; i < n; i++)
//   {
//     temp = original[i];

//     for (j = i+1; j < n; j++)
//     {
//       if (target == original[j] + temp)
//       {
//         printf("\nPair Found: %d %d", temp, original[j]);
//         // break; ----> // Removed to address even the duplicates.
//       }
//     } // End of Inner most for loop;

//   } // End of outer most for loop

//   return 0;
// }



// #include <stdio.h>

// int main()
// {
//   // Declaring the variables
//   int a, b, K, c, temporary, N;

//   // Taking input 'N' from the user
//   printf("\nEnter the number of terms in array: ");
//   scanf("%d", &N);

//   // Validating the input
//   if(N <= 0)
//   {
//     printf("\nInvalid Input!");
//     return 1;
//   }

//   // Declaring the Array
//   int original[N];

//   // Taking input 'K' from the user
//   printf("\nEnter K: ");
//   scanf("%d", &K);

//   // Vaalidating the input
//   if(K < 0)
//   {
//     printf("\nInvalid Input!");
//     return 1;
//   }

//   // Taking input for the array
//   for(a=0; a< N; a++)
//   {
//     printf("\nEnter the number: ");
//     scanf("%d", &original[a]);
//   }

//   // Printing the original array
//   printf("\n");
//   for(a = 0; a < N; a++)
//   {
//     printf("%d  ", original[a]);
//   }

//   // Shifting the array
//   for(b = 1; b <= K; b++)
//   {
//     temporary = original[N - 1];
//     for(c = N - 1; c > 0; c--)
//     {
//       original[c] = original[c - 1];
//     }
//     original[0] = temporary;
//   }

//   // Displaying the shifted array
//   printf("\n");
//   for(a = 0; a < N; a++)
//   {
//     printf("%d  ", original[a]);
//   }

//   return 0;
// }


#include <stdio.h>

// int main()
// {
//   // Declaring the variables
//   int N, i, currentLength = 1, maxLength = 1, start = 0, maxStart = 0;

//   // Taking input 'N' from user
//   printf("\nEnter the number of elements: ");
//   scanf("%d", &N);

//   // Validating the input
//   if (N <= 0)
//   {
//     printf("\nInvalid Input!");
//     return 1;
//   }

//   // Declaring the array
//   int original[N];

//   // Taking in the array from user using for-loop
//   printf("\nEnter the elements:\n");
//   for (i = 0; i < N; i++)
//   {
//     scanf("%d", &original[i]);
//   }


//   // For-loop to compute the longest sequence
//   for (i = 1; i < N; i++)
//   {
//     if (original[i] > original[i - 1])
//     {
//       currentLength++;
//     } // End of if-statement
//     else
//     {
//       if (currentLength > maxLength)
//       {
//         maxLength = currentLength;
//         maxStart = start;
//       } // End of inner if-statement

//       currentLength = 1;
//       start = i;
//     } // End of else-statement
//   } // End of for-loop

//   if (currentLength > maxLength)
//   {
//     maxLength = currentLength;
//     maxStart = start;
//   }


//   // Printing the result
//   printf("\nLongest increasing sequence: ");
//   for (i = maxStart; i < maxStart + maxLength; i++)
//   {
//     printf("%d ", original[i]);
//   }

//   printf("\nLength = %d\n", maxLength);

//   return 0;
// }





// Given an array of n-integers, reverse it.
// #include <stdio.h>

// int main()
// {
// 	// Declaring the variables
// 	int i, a, N, temporary;
	
// 	// Take input 'N' from the user
// 	printf("\nEnter the number of terms in array: ");
// 	scanf("%d", &N);
	
// 	// Validating the input
// 	if(N <= 0)
// 	{
// 		printf("\nInvalid Input!\n");
// 		return 1;
// 	}
	
// 	// Declaring the array
// 	int original[N];
	
// 	// Run a for-loop to get the array inputs
// 	printf("\nEnter the numbers: \n");
// 	for(a = 0; a < N; a++)
// 	{
// 		scanf("%d", &original[a]);
// 	}
	
// 	// Printing the array using another for-loop
//   printf("\nORIGINAL ARRAY: \n");
// 	for(a = 0; a < N; a++)
// 	{
// 		printf("%d  ", original[a]);
// 	}
// 	printf("\n");

//   // For clarity and readibility purposes try to define variables for stuff like N-1, (N-1)/2
//   for(i = 0; i <= (N-1)/2; i++) // we can also use i < N/2
//   {
//     temporary = original[i];
//     original[i] = original[N-1-i];
//     original[N-1-i] = temporary;
//   }
	
// 	// Printing the array using another for-loop
//   printf("\nREVERSED ARRAY: \n");
// 	for(a = 0; a < N; a++)
// 	{
// 		printf("%d  ", original[a]);
// 	}
// 	printf("\n");
	
// 	return 0;
// }



// <<Is this a comment??>>



// #include <stdio.h>
// #define size 10
// int main()
// {
//   int arr[size], n;
//   int i, j, k;
//   int x, y, z;

//   printf("\nEnter the number elements: ");
//   scanf("%d", &n);

//   // Loop to input n positive integers
//   for(i = 0; i < n; i++)
//   {
//     printf("Enter number: ");
//     scanf("%d", &arr[i]);
//   }

//   printf("Pythagorean Triplets\n");
//   for(i = 0; i <= n - 3; i++)
//   {
//     for(j = i + 1; j <= n - 2; j++)
//     {
//       for(k = i + 2; k <= n - 1; k++)
//       {
//         x = arr[i];
//         y = arr[j];
//         z = arr[k];
//         if(((x*x) + (y*y) == (z*z)) || ((x*x) + (z*z) == (y*y)) || ((z*z) + (y*y) == (x*x)))
//         {
//           printf("%d %d %d\n", x, y, z);
//         }
//       }
//     }
//   }
//   return 0;
// }



// #include <stdio.h>
// int main()
// {
//   int i;
//   for(i = 1; i <= 10; i++)

//   {
//     if (i % 3 == 0)
//     {
//       continue;
//       // break;
//     }

//     printf("%d  ", i);
//   }
//   printf("\nTEST\n");
//   return 0;

// }