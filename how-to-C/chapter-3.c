// 3.16 (Sales Tax) Sales tax is collected from buyers and remitted to the government. A retailer has to file a monthly sales tax report which lists the sales for the month and the amount of sales tax collected, at both the county and state levels. Develop a program that will input the total collections for a month, calculate the sales tax on the collections, and display the county and state taxes. Assume that states have a 4% sales tax and counties have a 5% sales tax. Here is a sample input/output dialog. (months <= 12)
// Enter total amount collected (-1 to quit): 45678
// Enter name of month: January
// Total Collections: $ 45678.00
// Sales: $ 41906.42
// County Sales Tax: $ 2095.32
// State Sales Tax: $ 1676.26
// Total Sales Tax Collected: $ 3771.58

// Enter total amount collected (-1 to quit): 98000
// Enter name of month: February
// Total Collection: $ 98000
// Sales: $ 89908.26
// County Sales Tax: $ 4495.41
// State Sales Tax: $ 3596.33
// Total Sales Tax Collected: $ 8091.74

// Enter total amount collected (-1 to quit): -1

// #include <stdio.h>

// int main()
// {
//   // Declaring the required variables
//   float TotalAmount, TotalSales, CountySalesTax, StateSalesTax, TotalSalesTax;
//   unsigned counter = 1;

//   // Using while loop to calculate the 
//   while (counter <= 12)
//   {
//     // Taking Input from user
//     printf("\nEnter Total amount collected (-1 to quit): ");
//     scanf("%f", &TotalAmount);

//     if(TotalAmount < 0)
//     {
//       if (TotalAmount == -1)
//       {
//         return 1;
//       }
//       else
//       {
//         printf("\nInvalid Input!\n");
//         return 1;
//       }
//     }

//     switch (counter)
//     {
//       case 1:
//         printf("Enter name of the month: January");
//         break;

//       case 2:
//         printf("Enter name of the month: February");
//         break;

//       case 3:
//         printf("Enter name of the month: March");
//         break;

//       case 4:
//         printf("Enter name of the month: April");
//         break;

//       case 5:
//         printf("Enter name of the month: May");
//         break;

//       case 6:
//         printf("Enter name of the month: June");
//         break;

//       case 7:
//         printf("Enter name of the month: July");
//         break;

//       case 8:
//         printf("Enter name of the month: August");
//         break;

//       case 9:
//         printf("Enter name of the month: September");
//         break;

//       case 10:
//         printf("Enter name of the month: October");
//         break;

//       case 11:
//         printf("Enter name of the month: November");
//         break;

//       default:
//         printf("Enter name of the month: December");
//         break;
//     }

//     counter++;

//     printf("\nTotal Collections: $%.2f", TotalAmount);

//     TotalSales= TotalAmount * 0.9174;
//     printf("\nSales: $%.2f", TotalSales);

//     CountySalesTax = TotalAmount * 0.05;
//     printf("\nCounty Sales Tax: $%.2f", CountySalesTax);

//     StateSalesTax = TotalAmount * 0.04;
//     printf("\nState Sales Tax: $%.2f", StateSalesTax);

//     TotalSalesTax = CountySalesTax + StateSalesTax;
//     printf("\nTotal Sales Tax Collected: $%.2f", TotalSalesTax);

//     printf("\n");
//   }

//   return 0;
// }



// 3.17 (Mortgage Calculator) Develop a C program to calculate the interest accrued on a bank customer's mortgage. For each customer, the following facts are available:
// a the account number
// b the mortgage amount
// c the mortgage term
// d the interest rate
// The program should input each fact, calculate the total interest payable ( = mortgage amount × interest rate × mortgage term), and add it to the mortgage amount to get the total amount payable. It should calculate the required monthly payment by dividing the total amount payable by the number of months in the mortgage term. The program should display the required monthly payment rounded off to the nearest dollar. The program should process each customer's account at a time. Here is a sample input/ output dialog:
// Enter account number (-1 to end): 100
// Enter mortgage amount (in dollars): 6500
// Enter mortgage term (in years): 3
// Enter interest rate (as a decimal): 0.075
// The monthly payable interest $ 221

// Enter account number (-1 to end): 200
// Enter mortgage amount (in dollars): 12000
// Enter mortgage term (in years): 10
// Enter interest rate (as a decimal): 0.045
// The monthly payable interest is: $ 145

// Enter account number (-1 to end): -1

// #include <stdio.h>

// int main()
// {
//   // Declaring the variables
//   int accountNumber = 1;
//   float mortgageAmount, mortgageTerm, interestRate, monthlyInterest;

//   // Using while loop
//   while(accountNumber != -1)
//   {
//     // Taking account number input
//     printf("\nEnter account number (-1 to end): ");
//     scanf("%d", &accountNumber);

//     // Validating the input
//     if ((accountNumber < 0) && (accountNumber != -1))
//     {
//       printf("\nInvalid Input!\n");
//       return 1;
//     }

//     if (accountNumber == -1)
//     {
//       return 1;
//     }

//     // Taking mortgage amount input
//     printf("Enter mortagage amount (in dollars): ");
//     scanf("%f", &mortgageAmount);

//     // Validating the input
//     if (mortgageAmount <= 0)
//     {
//       printf("\nInvalid Input!\n");
//       return 1;
//     }

//     // Taking mortgage term input
//     printf("Enter mortagage term (in years): ");
//     scanf("%f", &mortgageTerm);

//     // Validating the input
//     if (mortgageTerm <= 0)
//     {
//       printf("\nInvalid Input!\n");
//       return 1;
//     }

//     // Taking interest rate input
//     printf("Enter interest rate (as a decimal): ");
//     scanf("%f", &interestRate);

//     // Validating the input
//     if (interestRate <= 0)
//     {
//       printf("\nInvalid Input!\n");
//       return 1;
//     }

//     // Calculations
//     monthlyInterest = (((mortgageAmount * mortgageTerm * interestRate) + mortgageAmount) / (mortgageTerm * 12));

//     // Printing the output
//     printf("The monthly payable interest is: $%.2f\n", monthlyInterest);
//   }

//   return 0;
// }



// 3.18 (Sales-Commission Calculator) One large chemical company pays its salespeople on a commission basis. The salespeople receive $200 per week plus 9% of their gross sales for that week. For example, a salesperson who sells $5000 worth of chemicals in a week receives $200 plus 9% of $5000, or a total of $650. Develop a program that will input each salesperson’s gross sales for last week and will calculate and display that salesperson’s earnings. Process one salesperson's figures at a time. Here is a sample input/output dialog:
// Enter sales in dollars (-1 to end): 5000.00
// Salary is: $650.00
// Enter sales in dollars (-1 to end): 1234.56
// Salary is: $311.11
// Enter sales in dollars (-1 to end): -1

// #include <stdio.h>

// int main()
// {
//   // Declaring the variables
//   float sales, salary;

//   while(sales != -1)
//   {
//     // Taking sales input
//     printf("\nEnter sales in dollars (-1 to end): ");
//     scanf("%f", &sales);

//     if (sales != -1)
//     {
//       salary = 200 + (0.09 * sales);
//       printf("Salary is : $%.2f", salary);
//     }
//   }
//   return 0;
// }



// 3.19 (Interest Calculator) The simple interest on a loan is calculated by the formula interest = principal * rate * days / 365; The preceding formula assumes that rate is the annual interest rate, and therefore includes the division by 365 (days). Develop a program that will input principal, rate and days for several loans, and will calculate and display the simple interest for each loan, using the preceding formula. Here is a sample input/output dialog:
// Enter loan principal (-1 to end): 1000.00
// Enter interest rate: .1
// Enter term of the loan in days: 365
// The interest charge is $100.00

// Enter loan principal (-1 to end): 1000.00
// Enter interest rate: .08375
// Enter term of the loan in days: 224
// The interest charge is $51.40

// Enter loan principal (-1 to end): -1

// #include <stdio.h>

// int main()
// {
//   // Declaring the variables
//   float principal, rate, interestCharge;
//   int term;

//   while(principal != 0)
//   {
//     // Taking input from the user
//     printf("\nEnter loan principal (-1 to end): ");
//     scanf("%f", &principal);

//     if (principal == -1)
//     {
//       break;
//     }
//     if (principal <= 0)
//     {
//       printf("\nInvalid Input!\n");
//       return 1;
//     }

//     printf("Enter interest rate: ");
//     scanf("%f", &rate);

//     if(rate <= 0)
//     {
//       printf("\nInvalid Input!\n");
//       return 1;
//     }

//     printf("Enter term of the loan in days: ");
//     scanf("%d", &term);

//     if(term <= 0)
//     {
//       printf("\nInvalid Input!\n");
//       return 1;
//     }

//     // Interest Charge
//     interestCharge = principal * rate * (term / 365);

//     // Displaying the result
//     printf("The interest charge is $%.2f\n", interestCharge);
//   }

//   return 0;
// }




// 3.20 (Salary Calculator) Develop a program that will determine the gross pay for each of several employees. The company pays “straight time” for the first 40 hours worked by each employee and pays “time-and-a-half” for all hours worked in excess of 40 hours. You’re given a list of the employees of the company, the number of hours each employee worked last week and the hourly rate of each employee. Your program should input this information for each employee and should determine and display the employee's gross pay. Here is a sample input/output dialog:
// Enter # of hours worked (-1 to end): 39
// Enter hourly rate of the worker ($00.00): 10.00
// Salary is $390.00

// Enter # of hours worked (-1 to end): 40
// Enter hourly rate of the worker ($00.00): 10.00
// Salary is $400.00

// Enter # of hours worked (-1 to end): 41
// Enter hourly rate of the worker ($00.00): 10.00
// Salary is $415.00

// Enter # of hours worked (-1 to end): -1

// #include <stdio.h>

// int main()
// {
//   // Declaring the variables
//   float hours, rate, salary;

//   while(hours != -1.0)
//   {
//     // Taking input from user
//     printf("\nEnter # of hours worked (-1 to end): ");
//     scanf("%f", &hours);

//     if(hours == -1.0)
//     {
//       break;
//     }
//     else if(hours <= 0.0)
//     {
//       printf("\nInvalid Input!\n");
//       return 1;
//     }

//     printf("Enter hourly rate of the worker ($00.00): ");
//     scanf("%f", &rate);

//     if(rate <= 0.0)
//     {
//       printf("\nInvalid Input!\n");
//       return 1;
//     }

//     // Salary calulation 
//     if(hours <= 40.0)
//     {
//       salary = hours * rate;
//     }
//     else
//     {
//       salary = (hours * rate) + ((hours - 40.00) * (rate / 2));
//     }

//     printf("Salary is $%.2f\n", salary);
//   }

//   return 0;
// }



// 3.21 (Preincrementing vs Postincrementing) Write a program that demonstrates the difference between preincrementing and postincrementing using the increment operator ++.
// Use 2 variables with value pre-assigned, print them, pre-increament one, post increament other, print again and print again.



// 3.22 (Checking if a Number is Prime) A prime number is any natural number greater than 1 that is divisible only by 1 and by itself. Write a C program that reads an integer and determines whether it is a prime number or not.
// Already done - multiple times



// 3.23 (Find the Largest Number) The process of finding the largest number (i.e., the maximum of a group of numbers) is used frequently in computer applications. For example, a program that determines the winner of a sales contest would input the number of units sold by each salesperson. The salesperson who sells the most units wins the contest. Write a pseudocode program and then a program that inputs a series of 10 non-negative numbers and determines and prints the largest of the numbers. [Hint: Your program should use three variables as shown below.] 
// counter: A counter to count to 10 (i.e., to keep track of how many numbers have been input and to determine when all 10 numbers have been processed) 
// number: The current number input to the program
// largest: The largest number found so far

/*
Set counter = 1

Input number
Set largest = number

While counter < 10
  Input number

  If number > largest
    Set largest = number
  End If

  Increment counter
End While

Print largest
*/

// #include <stdio.h>

// int main()
// {
//   int counter = 1;
//   int number, largest;

//   printf("Enter number 1: ");
//   scanf("%d", &number);

//   largest = number;

//   while (counter < 10)
//   {
//     counter++;

//     printf("Enter number %d: ", counter);
//     scanf("%d", &number);

//     if (number > largest)
//     {
//       largest = number;
//     }
//   }

//   printf("Largest number = %d\n", largest);

//   return 0;
// }



// 3.24 — Tabular Output - Problem: Print a table containing \(N\), \(N^2\), \(N^3\), and \(N^4\), for values of \(N\) from 1 to 10. Use \t to separate columns.

// #include <stdio.h>

// int main()
// {
//   int n = 1;

//   printf("N\tN2\tN3\tN4\n");

//   while (n <= 10)
//   {
//     printf("%d\t%d\t%d\t%d\n",
//            n, n * n, n * n * n, n * n * n * n);

//     n++;
//   }

//   return 0;
// }



// 3.25 — Find the Two Largest Numbers - Problem: Input 10 numbers and find the two largest values. Each number must be entered only once.

// #include <stdio.h>

// int main()
// {
//   int counter = 1;
//   int number, largest, secondLargest;

//   printf("Enter number 1: ");
//   scanf("%d", &number);

//   largest = number;
//   secondLargest = number;

//   while (counter < 10)
//   {
//     counter++;

//     printf("Enter number %d: ", counter);
//     scanf("%d", &number);

//     if (number > largest)
//     {
//       secondLargest = largest;
//       largest = number;
//     }
//     else if (number > secondLargest)
//     {
//       secondLargest = number;
//     }
//   }

//   printf("Largest number = %d\n", largest);
//   printf("Second largest number = %d\n", secondLargest);

//   return 0;
// }



// #include <stdio.h>

// int main()
// {
//   int counter = 2;
//   int number, largest, secondLargest;

//   printf("Enter number 1: ");
//   scanf("%d", &largest);

//   printf("Enter number 2: ");
//   scanf("%d", &secondLargest);

//   if (secondLargest > largest)
//   {
//     number = largest;
//     largest = secondLargest;
//     secondLargest = number;
//   }

//   while (counter < 10)
//   {
//     counter++;

//     printf("Enter number %d: ", counter);
//     scanf("%d", &number);

//     if (number > largest)
//     {
//       secondLargest = largest;
//       largest = number;
//     }
//     else if (number > secondLargest)
//     {
//       secondLargest = number;
//     }
//   }

//   printf("Largest number = %d\n", largest);
//   printf("Second largest number = %d\n", secondLargest);

//   return 0;
// }



// 3.26 — Validating User Input - Problem: Modify the program in Figure 3.10 so that if the user enters anything other than 1 or 2, the program keeps asking until a valid value is entered. The original Deitel program is likely the pass/fail analysis program, which asks the user to enter 1 for a pass and 2 for a fail.


// #include <stdio.h>

// int main()
// {
//   int passes = 0;
//   int failures = 0;
//   int student = 1;
//   int result;

//   while (student <= 10)
//   {
//     printf("Enter result (1 = pass, 2 = fail): ");
//     scanf("%d", &result);

//     while (result != 1 && result != 2)
//     {
//       printf("Invalid input. Enter 1 or 2: ");
//       scanf("%d", &result);
//     }

//     if (result == 1)
//     {
//       passes++;
//     }
//     else
//     {
//       failures++;
//     }

//     student++;
//   }

//   printf("Passed: %d\n", passes);
//   printf("Failed: %d\n", failures);

//   if (passes >= 8)
//   {
//     printf("Raise tuition.\n");
//   }

//   return 0;
// }



// 3.27 (Validating User Input) Modify the program in Figure 3.10 to validate its inputs. On any input, if the value entered is other than 1 or 2, keep looping until the user enters a correct value


#include <stdio.h>

// int main()
// {
//   int passes = 0;
//   int failures = 0;
//   int student = 1;
//   int result;

//   while (student <= 10)
//   {
//     printf("Enter result (1 = pass, 2 = fail): ");
//     scanf("%d", &result);

//     while (result != 1 && result != 2)
//     {
//       printf("Invalid input. Enter 1 or 2: ");
//       scanf("%d", &result);
//     }

//     if (result == 1)
//     {
//       passes++;
//     }
//     else
//     {
//       failures++;
//     }

//     student++;
//   }

//   printf("Passed: %d\n", passes);
//   printf("Failed: %d\n", failures);

//   if (passes >= 8)
//   {
//     printf("Raise tuition.\n");
//   }

//   return 0;
// }



// 3.32 (Square of Asterisks) Write a program that reads in the side of a square and then prints that square out of asterisks. Your program should work for squares of all side sizes between 1 and 20. For example, if your program reads a size of 4, it should print


// #include <stdio.h>

// int main()
// {
//   int side;
//   int row = 1;
//   int col;

//   printf("Enter the side of the square (1-20): ");
//   scanf("%d", &side);

//   while (side < 1 || side > 20)
//   {
//     printf("Invalid size. Enter a number between 1 and 20: ");
//     scanf("%d", &side);
//   }

//   while (row <= side)
//   {
//     col = 1;

//     while (col <= side)
//     {
//       printf("*");
//       col++;
//     }

//     printf("\n");
//     row++;
//   }

//   return 0;
// }



// 3.33 (Hollow Square of Asterisks) Modify the program you wrote in Exercise 3.32 so that it prints a hollow square. For example, if your program reads a size of 5, it should print


// #include <stdio.h>

// int main()
// {
//   int side;
//   int row = 1;
//   int col;

//   printf("Enter the side of the square (1-20): ");
//   scanf("%d", &side);

//   while (side < 1 || side > 20)
//   {
//     printf("Invalid size. Enter a number between 1 and 20: ");
//     scanf("%d", &side);
//   }

//   while (row <= side)
//   {
//     col = 1;

//     while (col <= side)
//     {
//       if (row == 1 || row == side ||
//           col == 1 || col == side)
//       {
//         printf("*");
//       }
//       else
//       {
//         printf(" ");
//       }

//       col++;
//     }

//     printf("\n");
//     row++;
//   }

//   return 0;
// }




// 3.34 (Floyd's Triangle) Floyd’s Triangle is a right-angled triangular array of natural numbers. It is defined by filling rows with consecutive integers. Thus, row 1 will have the number 1, row 2 will have the numbers 2 and 3, and so on. Write a program that draws a 10-line Floyd’s triangle. An outer loop can control the number of lines to be printed and an inner loop can ensure that each row contains the correct number of integers.


// #include <stdio.h>

// int main()
// {
//   int row = 1;
//   int number = 1;
//   int col;

//   while (row <= 10)
//   {
//     col = 1;

//     while (col <= row)
//     {
//       printf("%d ", number);
//       number++;
//       col++;
//     }

//     printf("\n");
//     row++;
//   }

//   return 0;
// }



// 3.35 (Printing the Decimal Equivalent of a Binary Number) Input an integer (5 digits or fewer) containing only 0s and 1s (i.e., a “binary” integer) and print its decimal equivalent. [Hint: Use the remainder and division operators to pick off the “binary” number’s digits one at a time from right to left. Just as in the decimal number system, in which the rightmost digit has a positional value of 1, and the next digit left has a positional value of 10, then 100, then 1000, and so on, in the binary number system the rightmost digit has a positional value of 1, the next digit left has a positional value of 2, then 4, then 8, and so on. Thus the decimal number 234 can be interpreted as 4 * 1 + 3 * 10 + 2 * 100. The decimal equivalent of binary 1101 is 1 * 1 + 0 * 2 + 1 * 4 + 1 * 8 or 1 + 0 + 4 + 8 or 13.]


// #include <stdio.h>

// int main()
// {
//   int binary, digit;
//   int decimal = 0;
//   int place = 1;
//   int valid = 1;

//   printf("Enter a binary number (up to 5 digits): ");
//   scanf("%d", &binary);

//   if (binary < 0 || binary > 11111)
//   {
//     valid = 0;
//   }

//   if (binary == 0)
//   {
//     decimal = 0;
//   }

//   while (binary > 0)
//   {
//     digit = binary % 10;

//     if (digit != 0 && digit != 1)
//     {
//       valid = 0;
//     }

//     decimal = decimal + digit * place;
//     place = place * 2;
//     binary = binary / 10;
//   }

//   if (valid == 1)
//   {
//     printf("Decimal equivalent = %d\n", decimal);
//   }
//   else
//   {
//     printf("Invalid binary number.\n");
//   }

//   return 0;
// }



// 3.36 (Armstrong Numbers) Armstrong numbers are numbers that are equal to the sum of their digits raised to power of the number of digits in them. The number 153, for example, equals 13 + 53 + 33 . Thus it is an Armstrong number. Write a program to display all three-digit Armstrong numbers.
// Already done multiple times




// 3.37 (Detecting Multiples of a Number) Write a program that prints 500 dollar signs ($) one after the other, separated by a space. After every fiftieth dollar sign, the program should print a newline character. [Hint: Count from 1 to 500. Use the remainder operator to recognize when the counter reaches a multiple of 50]


// #include <stdio.h>

// int main()
// {
//   int counter = 1;

//   while (counter <= 500)
//   {
//     printf("$ ");

//     if (counter % 50 == 0)
//     {
//       printf("\n");
//     }

//     counter++;
//   }

//   return 0;
// }



// 3.38 (Counting 9s) Write a program that reads an integer (5 digits or fewer) and determines and prints how many digits in the integer are 9s.


// #include <stdio.h>

// int main()
// {
//   int number, digit;
//   int count = 0;

//   printf("Enter an integer (up to 5 digits): ");
//   scanf("%d", &number);

//   if (number < 0)
//   {
//     number = -number;
//   }

//   while (number > 0)
//   {
//     digit = number % 10;

//     if (digit == 9)
//     {
//       count++;
//     }

//     number = number / 10;
//   }

//   printf("Number of 9s = %d\n", count);

//   return 0;
// }



// 3.39 (Checkerboard Pattern of Asterisks) Write a program that displays the following checkerboard pattern:
// * * * * * * * *
//  * * * * * * * *
// * * * * * * * *
//  * * * * * * * *
// * * * * * * * *
//  * * * * * * * *
// * * * * * * * *
//  * * * * * * * *
// Your program must use only three output statements, one of each of the following forms: printf( "%s", "* " ); printf( "%s", " " ); puts( "" ); // outputs a newline


// #include <stdio.h>

// int main()
// {
//   int row = 1;
//   int col;

//   while (row <= 8)
//   {
//     if (row % 2 == 0)
//     {
//       printf("%s", " ");
//     }

//     col = 1;

//     while (col <= 8)
//     {
//       printf("%s", "* ");
//       col++;
//     }

//     puts("");
//     row++;
//   }

//   return 0;
// }



// 3.40 (Powers of 3 with an Infinite Loop) Write a program that keeps printing the powers of the integer 3, namely 3, 9, 27, 91, 273, and so on. Your loop should not terminate (i.e., you should create an infinite loop). What happens when you run this program?


// #include <stdio.h>

// int main()
// {
//   unsigned int number = 1;

//   while (1)
//   {
//     number = number * 3;
//     printf("%u\n", number);
//   }

//   return 0;
// }



// 3.41 (Diameter, Circumference and Area of a Cirle) Write a program that reads the radius of a circle (as a float value) and computes and prints the diameter, the circumference and the area. Use the value 3.14159 for π.


// #include <stdio.h>

// int main()
// {
//   float radius;
//   float diameter, circumference, area;
//   const float PI = 3.14159f;

//   printf("Enter the radius of the circle: ");
//   scanf("%f", &radius);

//   diameter = 2 * radius;
//   circumference = 2 * PI * radius;
//   area = PI * radius * radius;

//   printf("Diameter = %.2f\n", diameter);
//   printf("Circumference = %.2f\n", circumference);
//   printf("Area = %.2f\n", area);

//   return 0;
// }



// 3.42 What’s wrong with the following statement? Rewrite it to accomplish what the programmer was probably trying to do. printf( "%d", --( x * y ) );
// DIY



// 3.43 (Sides of a Triangle) Write a program that reads three nonzero integer values and determines and prints whether they could represent the sides of a triangle.


// #include <stdio.h>

// int main()
// {
//   int a, b, c;

//   printf("Enter three side lengths: ");
//   scanf("%d %d %d", &a, &b, &c);

//   if (a > 0 && b > 0 && c > 0 &&
//       a + b > c && a + c > b && b + c > a)
//   {
//     printf("The sides form a triangle.\n");
//   }
//   else
//   {
//     printf("The sides do not form a triangle.\n");
//   }

//   return 0;
// }



// 3.44 (Sides of a Right Triangle) Write a program that reads three nonzero integers and determines and prints whether they could be the sides of a right triangle.


// #include <stdio.h>

// int main()
// {
//   int a, b, c;

//   printf("Enter three side lengths: ");
//   scanf("%d %d %d", &a, &b, &c);

//   if (a > 0 && b > 0 && c > 0 &&
//       (a * a + b * b == c * c ||
//        a * a + c * c == b * b ||
//        b * b + c * c == a * a))
//   {
//     printf("The sides form a right triangle.\n");
//   }
//   else
//   {
//     printf("The sides do not form a right triangle.\n");
//   }

//   return 0;
// }



// 3.45 (Factorial) The factorial of a nonnegative integer n is written n! (pronounced “n factorial”) and is defined as follows: n! = n · (n - 1) · (n - 2) · … · 1 (for values of n greater than or equal to 1) and n! = 1 (for n = 0). For example, 5! = 5 · 4 · 3 · 2 · 1, which is 120.
// a Write a program that reads a nonnegative integer and computes and prints its factorial.
// b Write a program that estimates the value of the mathematical constant e by using the formula:
// c Write a program that computes the value of e^x by using the formula

// #include <stdio.h>

// int main()
// {
//   int n, i = 1;
//   unsigned long long factorial = 1;

//   printf("Enter a non-negative integer (0-20): ");
//   scanf("%d", &n);

//   if (n < 0 || n > 20)
//   {
//     printf("Invalid input.\n");
//     return 1;
//   }

//   while (i <= n)
//   {
//     factorial = factorial * i;
//     i++;
//   }

//   printf("%d! = %llu\n", n, factorial);

//   return 0;
// }


// #include <stdio.h>

// int main()
// {
//   int i = 1;
//   double factorial = 1.0;
//   double e = 1.0;

//   while (i <= 10)
//   {
//     factorial = factorial * i;
//     e = e + 1.0 / factorial;
//     i++;
//   }

//   printf("Estimated value of e = %.10f\n", e);

//   return 0;
// }


// #include <stdio.h>

// int main()
// {
//   int i = 1;
//   double x, term = 1.0, result = 1.0;

//   printf("Enter the value of x: ");
//   scanf("%lf", &x);

//   while (i <= 20)
//   {
//     term = term * x / i;
//     result = result + term;
//     i++;
//   }

//   printf("Estimated e^x = %.10f\n", result);

//   return 0;
// }




// 3.46 (World-Population-Growth Calculator) Use the web to determine the current world population and the annual world population growth rate. Write an application that inputs these values, then displays the estimated world population after one, two, three, four and five years.

// #include <stdio.h>

// int main()
// {
//   double population, rate;
//   int year = 1;

//   printf("Enter current world population: ");
//   scanf("%lf", &population);

//   printf("Enter annual growth rate (%%): ");
//   scanf("%lf", &rate);

//   while (year <= 5)
//   {
//     population = population * (1 + rate / 100);
//     printf("After %d year(s): %.0f\n", year, population);
//     year++;
//   }

//   return 0;
// }



// 3.47 (Target-Heart-Rate Calculator) While exercising, you can use a heart-rate monitor to see that your heart rate stays within a safe range suggested by your trainers and doctors. According to the American Heart Association (AHA), the formula for calculating your maximum heart rate in beats per minute is 220 minus your age in years. Your target heart rate is a range that’s 50–85% of your maximum heart rate. [Note: These formulas are estimates provided by the AHA. Maximum and target heart rates may vary based on the health, fitness and gender of the individual. Always consult a physician or qualified health-care professional before beginning or modifying an exercise program.] Create a program that reads the user’s birthday and the current day (each consisting of the month, day and year). Your program should calculate and display the person’s age (in years), the person’s maximum heart rate and the person’s target-heart-rate range.

// #include <stdio.h>

// int main()
// {
//   int birthMonth, birthDay, birthYear;
//   int currentMonth, currentDay, currentYear;
//   int age, maxRate;
//   double lowerRate, upperRate;

//   printf("Enter birthday (month day year): ");
//   scanf("%d %d %d",
//         &birthMonth, &birthDay, &birthYear);

//   printf("Enter current date (month day year): ");
//   scanf("%d %d %d",
//         &currentMonth, &currentDay, &currentYear);

//   age = currentYear - birthYear;

//   if (currentMonth < birthMonth || (currentMonth == birthMonth && currentDay < birthDay))
//   {
//     age--;
//   }

//   if (age < 0)
//   {
//     printf("Invalid dates.\n");
//     return 1;
//   }

//   maxRate = 220 - age;
//   lowerRate = maxRate * 0.50;
//   upperRate = maxRate * 0.85;

//   printf("Age: %d years\n", age);
//   printf("Estimated maximum heart rate: %d bpm\n", maxRate);
//   printf("Estimated target heart rate: %.1f - %.1f bpm\n", lowerRate, upperRate);

//   return 0;
// }



// 3.48 (Enforcing Privacy with Cryptography) The explosive growth of Internet communications and data storage on Internet-connected computers has greatly increased privacy concerns. The field of cryptography is concerned with coding data to make it difficult (and hopefully—with the most advanced schemes—impossible) for unauthorized users to read. In this exercise you’ll investigate a simple scheme for encrypting and decrypting data. A company that wants to send data over the Internet has asked you to write a program that will encrypt it so that it may be transmitted more securely. All the data is transmitted as four-digit integers. Your application should read a four-digit integer entered by the user and encrypt it as follows: Replace each digit with the result of adding 7 to the digit and getting the remainder after dividing the new value by 10. Then swap the first digit with the third, and swap the second digit with the fourth. Then print the encrypted integer. Write a separate application that inputs an encrypted four-digit integer and decrypts it (by reversing the encryption scheme) to form the original number. [Optional reading project: In industrial-strength applications, you’ll want to use much stronger encryption techniques than presented in this exercise. Research “public key cryptography” in general and the PGP (Pretty Good Privacy) specific publickey scheme. You may also want to investigate the RSA scheme, which is widely used in industrialstrength applications.]


// #include <stdio.h>

// int main()
// {
//   int number;
//   int d1, d2, d3, d4;
//   int temp;

//   printf("Enter a four-digit integer: ");
//   scanf("%d", &number);

//   d1 = number / 1000;
//   d2 = (number / 100) % 10;
//   d3 = (number / 10) % 10;
//   d4 = number % 10;

//   d1 = (d1 + 7) % 10;
//   d2 = (d2 + 7) % 10;
//   d3 = (d3 + 7) % 10;
//   d4 = (d4 + 7) % 10;

//   temp = d1;
//   d1 = d3;
//   d3 = temp;

//   temp = d2;
//   d2 = d4;
//   d4 = temp;

//   printf("Encrypted integer: %d%d%d%d\n", d1, d2, d3, d4);

//   return 0;
// }


// #include <stdio.h>

// int main()
// {
//   int number;
//   int d1, d2, d3, d4;
//   int temp;

//   printf("Enter the encrypted four-digit integer: ");
//   scanf("%d", &number);

//   d1 = number / 1000;
//   d2 = (number / 100) % 10;
//   d3 = (number / 10) % 10;
//   d4 = number % 10;

//   temp = d1;
//   d1 = d3;
//   d3 = temp;

//   temp = d2;
//   d2 = d4;
//   d4 = temp;

//   d1 = (d1 + 3) % 10;
//   d2 = (d2 + 3) % 10;
//   d3 = (d3 + 3) % 10;
//   d4 = (d4 + 3) % 10;

//   printf("Original integer: %d%d%d%d\n", d1, d2, d3, d4);

//   return 0;
// }

