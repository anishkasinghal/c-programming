// Write a program to calculate overtime pay of 10 employees. Overtime is paid at the rate of Rs. 12.00 per hour for every hour worked above 40 hours. Assume that employees do not work for fractional part of an hour.
/*
#include <stdio.h>
int main()
{
  // Declaring the variables
  int i = 1, overtimePay, workHours, overtimeHours;
  // Executing the while loop
  while (i <= 10)
  {
    // Taking Input from user
    printf("\nEnter hours worked by the employee: ");
    scanf("%d", &workHours);
    // Displaying if the overtime quota was hit
    if (workHours > 40)
    {
      overtimeHours = workHours - 40;
      overtimePay = overtimeHours * 12;
      printf("\nThe overtime pay is Rs.%d\n", overtimePay);
    }
    else
    {
      printf("\nOvertime quota not hit.\n");
    }
    i = i + 1;
  }
  return 0;
}
*/


// Write a program to find the factorial value of any number entered through the keyboard.
/*
#include <stdio.h>
int main()
{
  // Declaring the variables
  int num, i = 1, factorial = 1;
  // Taking input from user
  printf("\nEnter a number: ");
  scanf("%d", &num);
  // Validating Input 
  if (num < 0)
  {
    printf("\nInvalid Input!\n");
    return 1;
  }
  // Printing 0 factorial
  if (num == 0)
  {
    factorial = 1;
  }
  else
  {
    // Calculating and printing factorial for other numbers
    while (i <= num)
    {
      factorial = factorial * i;
      i = i + 1;
    }
  }
  printf("\nThe factorial of the given number is %d.\n", factorial);
  return 0;
}
*/


// Two numbers are entered through the keyboard. Write a program to find the value of one number raised to the power of another. 
/*
#include <stdio.h>
int main()
{
  // Declaring variables
  int num1, num2, originalNum, i = 1;
  // Taking input from the user
  printf("\nEnter any number: ");
  scanf("%d", & num1);
  printf("\nEnter its power: ");
  scanf("%d", &num2);
  // Validating input
  if ((num1 < 0) || (num2 < 0))
  {
    printf("\nInvalid Input!\n");
    return 1;
  }
  // Saving the original power
  originalNum = num2;
  // Calculating the actual value
  while (num2 > 0)
  {
    i *= num1;
    num2 = num2 - 1;
  }
  printf("\n%d to the power %d is %d.\n", num1, originalNum, i);
  return 0;
}
*/


// Write a program to print out all Armstrong numbers between 1 and 500. If sum of cubes of each digit of the number is equal to the number itself, then the number is called an Armstrong number. For example, 153 = ( 1 * 1 * 1 ) + ( 5 * 5 * 5 ) + ( 3 * 3 * 3 ) 
// Already Done


// Write a program for a matchstick game being played between the computer and a user. Your program should ensure that the computer always wins. Rules for the game are as follows:
// − There are 21 matchsticks.
// − The computer asks the player to pick 1, 2, 3, or 4 matchsticks.
// − After the person picks, the computer does its picking.
// − Whoever is forced to pick up the last matchstick loses the game.


// Write a program to enter the numbers till the user wants and at the end it should display the count of positive, negative and zeros entered.
/*
#include <stdio.h>
int main()
{
  // Declaring the Variables
  int num, positiveNumbers = 0, negativeNumbers = 0, zeroes = 0;
  char userResponse;
  do
  {
    // Take user input for number
    printf("\nEnter any number: ");
    scanf("%d", &num);
    // Check number and increment counter accordingly
    if (num > 0)
    {
      positiveNumbers = positiveNumbers + 1;
    }
    else if (num < 0)
    {
      negativeNumbers = negativeNumbers + 1;
    }
    else
    {
      zeroes = zeroes + 1;
    }
    // Take user input for continuation
    printf("\nDo you wish to continue? (Y/N): ");
    scanf(" %c", &userResponse);
  } //End of Do-Statement
  while (userResponse == 'Y');
  // Displaying Result
  printf("\n========== RESULTS ==========");
  printf("\nNumber of Positive Numbers input: %d", positiveNumbers);
  printf("\nNumber of Negative Numbers input: %d", negativeNumbers);
  printf("\nNumber of Zeroes input: %d\n", zeroes);
  return 0;
}
*/


//Write a program to find the octal equivalent of the entered number. 
/*
#include <stdio.h>
#include <math.h>
int main()
{
  // Declaring input variables
  int num, remainder, i = 0, octalNumber = 0, originalNumber;
  // Taking input from user
  printf("\nEnter a number: ");
  scanf("%d", &num);
  // Saving the original number
  originalNumber = num;
  // Finding the octal equivalent
  while (num > 0)
  {
    remainder = num % 8;
    octalNumber = octalNumber + (remainder * (pow(10, i)));
    i = i + 1;
    num = num / 8;
  }
  // Displaying Result
  printf("\nThe octal equivalent of %d is %d.\n", originalNumber, octalNumber);
  return 0;
}
*/


// Write a program to find the range of a set of numbers. Range is the difference between the smallest and biggest number in the list. 
/*
#include <stdio.h>
int main()
{
  // Declaring the variables 
  int num, highestNum, lowestNum , range, i = 1;
  char userResponse;
  // Creating a do-while block
  do
  {
    // Taking input from user
    printf("\nEnter a number: ");
    scanf("%d", &num);
    // Checking if first entry and then if highest/lowest is entered
    if (i == 1)
    {
      highestNum = num;
      lowestNum = num;
    }
    else
    {
      if (num > highestNum)
      {
        highestNum = num;
      }
      if (num < lowestNum)
      {
        lowestNum = num;
      }
    }
    // Increasing Counter
    i = i + 1;
    // Asking user if they want to continue
    printf("\nDo you want to continue? (Y/N): ");
    scanf(" %c", &userResponse);
  } 
  while (userResponse == 'Y');
  // Calculating Range
  range = highestNum - lowestNum;
  // Displaying Result
  printf("\nThe range of the entered set of numbers is %d.\n", range);
  return 0;
}*/


// Print all the prime numbers bewtween 1 to 300 using nested loop, break, continue;
/*
// #include <stdio.h>
// int main()
// {
//   int i, j, flag;
//   for (i = 2; i <= 300; i++)
//   {
//     flag = 1;
//     for (j = 2; j < i; j++)
//     {
//       if (i % j == 0)
//       {
//         flag = 0;
//         continue;
//       }
//     }
//     if (flag == 0)
//     {
//       continue;
//     }
//     printf("%d\n", i);
//   }
//   return 0;
// }
*/


// Write a program to addfirst seven terms of the following series 1/1! + 2/2! + 3/3! + ... using a for loop.
/*
// #include <stdio.h>
// int main()
// {
//   // Declaring the variables
//   float i, n = 7, sum = 0, factorial = 1;
//   // Using the for loop to evaluate the sum
//   for(i = 1; i <= n; i++)
//   {
//     factorial = factorial * i;
//     sum = sum + i / factorial;
//     printf("\n%.4ff", sum);
//   }
//   printf("\nThe sum of 7 terms is = %.4ff", sum);
//   return 0;
// }
*/


// Write a program to generate all combinations of 1, 2, 3 using for loop
/*
// #include <stdio.h>
// int main()
// {
//   // Declaring the variables
//   int num, i, j, k;
//   for(i = 1; i <= 3; i++)
//   {
//     for(j = 1; j <= 3; j++)
//     {
//       for(k = 1; k <= 3; k++)
//       {
//         if((i == j) || (j == k) || (k == i))
//         {
//           continue;
//         }
//         else
//         {
//           num = i*100 + j*10 + k;
//           printf("\n%d", num);
//         }
//       }
//     }
//   }
//   return 0;
// }
*/


// Write a program to print the multiplication of the number entered by the user.print format -> 29 * 1 = 29
/*
// #include <stdio.h>
// int main()
// {
//   // Declare the required variables
//   int i, j, N;

//   // Taking input from the user
//   printf("\nEnter any number: ");
//   scanf("%d", &N);
//   // Printing the table
//   for(i = 1; i <= 10; i++)
//   {
//     j = N * i;
//     printf("%d * %d = %d\n", N, i, j);
//   }
//   return 0;
// }
*/


//  According to a study, the approximate level of intelligence of a person can be calculated using the following formula:   i = 2 + ( y + 0.5x ) 
// Write a program, which will produce a table of values of i, y and x, where y varies from 1 to 6, and, for each value of y, x varies from 5.5 to 12.5 in steps of 0.5. 
/*
// #include <stdio.h>
// int main()
// {
//   // Declare the required variables
//   float i, x, y;
//   for(y = 1.0; y <= 6.0; y++)
//   {
//     for(x = 5.5; x <= 12.5; x = x + 0.5)
//     {
//       i = 2 + (y + (0.5 * x));
//       printf("\nFor x = %.2f and y = %.2f, level of intelligence is %.2f.", x, y, i);
//     }
//   }
//   return 0;
// }
*/


// When interest compounds q times per year at an annual rate of r % for n years, the principle p compounds to an amount a as per the following formula  a = p ( 1 + r / q ) nq Write a program to read 10 sets of p, r, n & q and calculate the corresponding as. 
/*
// #include <stdio.h>
// #include <math.h>
// int main()
// {
//   // Declaring the required variables
//   float a, p, r, n, q, i;
//   for(i = 1; i <= 10; i++)
//   {
//     printf("\nEnter Principle, Annual Rate, n, q: ");
//     scanf("%f %f %f %f", &p, &r, &n, &q);
//     a = p * pow((1 + (r / q)), (n * q));
//     printf("The amount is %.2f\n", a);
//   }
//   return 0;
// }
*/


// The natural logarithm can be approximated by the following series. If x is input through the keyboard, write a program to calculate the sum of first seven terms of this series. 
/*
// #include <stdio.h>
// #include <math.h>
// int main()
// {
//   // Declaring the required variables
//   float x, sum = 0.0, z;
//   int i;
//   // Taking the input
//   printf("\nEnter the value of x: ");
//   scanf("%f", &x);
//   for(i = 0; i < 7; i++)
//   {
//     z = (x - 1) / x;
//     if (i == 0)
//     {
//       sum = sum + z;
//     }
//     else
//     {
//       sum = sum + ((pow(z, i+1))/2);
//     }
//   }
//   printf("\nThe sum is: %.4f", sum);
//   return 0;
// }
*/


// Write a program to generate all the Pythagorean Triplets with side length less than or equal to 30.
/*
#include <stdio.h>
int main()
{
  int a, b, c;
  for(a = 1; a <= 30; a++)
  {
    for(b = a; b <= 30; b++)
    {
      for(c = b; c <= 30; c++)
      {
        if(a * a + b * b == c * c)
        {
          printf("%d %d %d\n", a, b, c);
        }
      }
    }
  }
  return 0;
}
*/


// Population of a town today is 100000. The population has increased steadily at the rate of 10% per year for the last 10 years. Write a program to determine the population at the end of each year in the last decade.
/*
#include <stdio.h>
int main()
{
  int i;
  float population = 100000;
  for(i = 0; i < 10; i++)
  {
    population = population / 1.1;
    printf("\nPopulation at the end of %d year is %.0f", (10-i), population);
  }
  return 0;
}
*/


// Ramanujan Number is the smallest number that can be expressed as the sum of two cubes in two different ways. Write a program to print all such numbers upto a reasonable limit.
/*
#include <stdio.h>
int main()
{
  int a, b, c, d;
  int n1, n2;
  int limit = 10000;
  for(a = 1; a <= 20; a++)
  {
    for(b = a + 1; b <= 20; b++)
    {
      n1 = a * a * a + b * b * b;
      for(c = a + 1; c <= 20; c++)
      {
        for(d = c + 1; d <= 20; d++)
        {
          n2 = c * c * c + d * d * d;
          if(n1 == n2 && n1 <= limit)
          {
            printf("%d = %d^3 + %d^3 = %d^3 + %d^3\n", n1, a, b, c, d);
          }
        }
      }
    }
  }
  return 0;
}
*/


// Write a program to print 24hrs. of day with suitable suffixes like AM, PM, Noon, Midnight.
/*
#include <stdio.h>
int main()
{
  int hour;
  for(hour = 0; hour < 24; hour++)
  {
    if(hour == 0)
    {
      printf("12 Midnight\n");
    }
    else if(hour == 12)
    {
      printf("12 Noon\n");
    }
    else if(hour < 12)
    {
      printf("%d AM\n", hour);
    }
    else
    {
      printf("%d PM\n", hour - 12);
    }
  }
  return 0;
}
*/


// Write a program to print the following output
/*
      1
    2   3
  4   5   6
7   8   9   10
*/
/*
#include <stdio.h>
int main()
{
  int i, j, num = 1;
  for(i = 1; i <= 4; i++)
  {
    for(j = 1; j <= 8 - (2 * i); j++)
    {
      printf(" ");
    }
    for(j = 1; j <= i; j++)
    {
      printf("%d   ", num);
      num++;
    }
    printf("\n");
  }
  return 0;
}
*/


// Write a program to produce the following output: 
/*
        1
      1   1
    1   2   1
  1   3   3   1
1   4   6   4   1
*/
/*
#include <stdio.h>
int main()
{
  // Declaring the variables
  int i, j, space;
  int value;
  for(i = 0; i < 5; i++)
  {
    // Print leading spaces
    for(space = 1; space <= 4 - i; space++)
    {
      printf("  ");
    }
    value = 1;
    for(j = 0; j <= i; j++)
    {
      printf("%d   ", value);
      value = value * (i - j) / (j + 1);
    }
    printf("\n");
  }
  return 0;
}
*/


// Write a program to fill the entire screen with diamond and heart alternatively. The ASCII value for heart is 3 and that of diamond is 4. 
/*
#include <stdio.h>
int main()
{
  int i, j;
  for(i = 1; i <= 20; i++)
  {
    for(j = 1; j <= 40; j++)
    {
      if((i + j) % 2 == 0)
      {
        printf("%c", 3);
      }
      else
      {
        printf("%c", 4);
      }
    }
    printf("\n");
  }
  return 0;
}
*/


// Write a program to fill the entire screen with a smiling face. The smiling face has an ASCII value 1.
/*
#include <stdio.h>
int main()
{
  int i, j;
  for(i = 1; i <= 25; i++)
  {
    for(j = 1; j <= 80; j++)
    {
      printf("%c", 1);
    }
    printf("\n");
  }
  return 0;
}
*/


// A machine is purchased which will produce earning of Rs. 1000 per year while it lasts. The machine costs Rs. 6000 and will have a salvage of Rs. 2000 when it is condemned. If 12 percent per annum can be earned on alternate investments what would be the minimum life of the machine to make it a more attractive investment compared to alternative investment?
/*
#include <stdio.h>
#include <math.h>
int main()
{
  int n = 0;
  float present_value = 0;
  float discount;
  while(present_value < 6000)
  {
    n++;
    discount = pow(1.12, n);
    present_value = 1000 * (1 - (1 / discount)) / 0.12;
    present_value = present_value + (2000 / discount);
  }
  printf("Minimum life of the machine = %d years", n);
  return 0;
}
*/


// Write a program to produce the following output:
/*
A B C D E F G F E D C B A
A B C D E F   F E D C B A
A B C D E       E D C B A
A B C D           D C B A
A B C               C B A
A B                   B A
A                       A
*/
/*
#include <stdio.h>
int main()
{
  int i, j;
  for(i = 0; i < 7; i++)
  {
    // Print letters from A onwards
    for(j = 0; j < 7 - i; j++)
    {
      printf("%c ", 'A' + j);
    }
    // Print spaces in the middle
    for(j = 0; j < 2 * i - 1; j++)
    {
      printf("  ");
    }
    // Print letters in reverse
    for(j = 6 - i; j >= 0; j--)
    {
      printf("%c ", 'A' + j);
    }
    printf("\n");
  }
  return 0;
}
*/