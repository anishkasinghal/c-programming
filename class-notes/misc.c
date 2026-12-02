// // #include <stdio.h>

// // int main()
// // {
// //   // Declaring the variables
// //   int m, n, i, j, flag, count = 0;

// //   // Taking input from the user
// //   printf("Enter m and n: ");
// //   scanf("%d %d", &m, &n);

// //   // Printing the result statement
// //   printf("Prime numbers between %d and %d are:\n", m, n);

// //   //Checking for primes and printing them
// //   for (i = m; i <= n; i++)
// //   {
// //     if (i < 2)
// //       {continue;}

// //     flag = 1;

// //     for (j = 2; j < i; j++)
// //     {
// //       if (i % j == 0)
// //       {
// //         flag = 0;
// //         break;
// //       }
// //     }

// //     if (flag == 1)
// //     {
// //       printf("%d\n", i);
// //       count++;
// //     }
// //   }

// //   // Final number of primes
// //   printf("\nNumber of primes = %d\n", count);

// //   return 0;
// // }


// #include <stdio.h>

// int main()
// {
//     long long num, i, sum, count = 0;

//     num = 1;

//     printf("First five perfect numbers are:\n");

//     while (count < 5)
//     {
//         sum = 0;

//         for (i = 1; i < num; i++)
//         {
//             if (num % i == 0)
//             {
//                 sum = sum + i;
//             }
//         }

//         if (sum == num)
//         {
//             printf("%lld\n", num);
//             count++;
//         }

//         num++;
//     }

//     return 0;
// }



#include <stdio.h>

int main()
{
    double degree, x;
    double term, sum;
    double factorial;
    int i;

    printf("Enter angle in degrees: ");
    scanf("%lf", &degree);

    x = degree * 3.141592653589793 / 180.0;

    sum = 0.0;

    for (i = 0; i < 10; i++)
    {
        factorial = 1.0;

        for (int j = 1; j <= 2 * i + 1; j++)
        {
            factorial = factorial * j;
        }

        term = 1.0;

        for (int j = 1; j <= 2 * i + 1; j++)
        {
            term = term * x;
        }

        term = term / factorial;

        if (i % 2 == 0)
            sum = sum + term;
        else
            sum = sum - term;
    }

    printf("sin(%.2lf) = %.6lf\n", degree, sum);

    return 0;
}