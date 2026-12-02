// #include <stdio.h>

// int main()
// {
//   int i, j, k, l, m, n = 7;

//   for (i = 0; i <= n ; i = 2*i + 1)
//   {
//     printf("\n%10d", i+1);
//     for (j = 1, k = 1; j < i; j++, k--)
//     {
//       printf("%8d %12d", i-j, i+k);
//       for (l = 2, m = 2; l < j; l=l+10, m+10)
//       {
//         printf("%6d %14d", i-l, i+m);
//       }
//     }
//   }
//   return 0;
// }


// For 3 rows 
#include <stdio.h>

int main()
{
  // Declaring the variables
  int i, j, spaces, number = 1;

  // Printing the pattern
  for (i = 1; i <= 3; i++)
  {
    // Printing spaces
    for (spaces = 1; spaces <= 12 - (2 * i); spaces++)
    {
      printf(" ");
    }
    // Printing numbers
    for (j = 1; j <= (2 * i - 1); j++)
    {
      printf("%d ", number);
      number++;
    }
  }

  return 0;
}

// For any number of rows
// #include <stdio.h>

// int main()
// {
//   int rows, i, j, spaces, number = 1;

//   printf("Enter the number of rows: ");
//   scanf("%d", &rows);

//   for (i = 1; i <= rows; i++)
//   {
//     // Print spaces
//     for (spaces = 1; spaces <= 2 * (rows - i) + 4; spaces++)
//     {
//       printf(" ");
//     }

//     // Print numbers
//     for (j = 1; j <= 2 * i - 1; j++)
//     {
//       printf("%-10d ", number);
//       number++;
//     }

//     printf("\n");
//   }

//   return 0;
// }


// #include <stdio.h>

// int main()
// {
//     int rows;
//     int i, j, spaces;
//     int number = 1;

//     printf("Enter the number of rows: ");
//     scanf("%d", &rows);

//     for (i = 1; i <= rows; i++)
//     {
//         // Print spaces
//         for (spaces = 1; spaces <= 3 * (rows - i) + 1; spaces++)
//         {
//             printf(" ");
//         }

//         // Print numbers
//         for (j = 1; j <= 2 * i - 1; j++)
//         {
//             printf("%-3d", number);
//             number++;
//         }

//         printf("\n");
//     }

//     return 0;
// }