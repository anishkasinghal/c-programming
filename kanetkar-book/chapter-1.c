// Ramesh’s basic salary is input through the keyboard. His dearness allowance is 40 % of basic salary, and house rent allowance is 20 % of basic salary.Write a program to calculate his gross salary.

/*
#include <stdio.h>

int main()
{
  // Declaring Variables
  float basic_salary, dearness_allowance, rent_allowance, gross_salary;

  // Get basic salary input from user
  printf("Enter Ramesh's Basic Salary: \n");
  scanf("%f", &basic_salary);

  // Validating Input
  if (basic_salary <= 0)
  {
    printf("ERROR: Inavlid Input!");
    return 1;
  }

  // Calculation of additional allowances
  dearness_allowance = 0.40 * basic_salary;
  rent_allowance = 0.20 * basic_salary;

  // Calculation of Gross Salary
  gross_salary = basic_salary + dearness_allowance + rent_allowance;

  // Display the gross salary
  printf("\n Ramesh's Gross Salary is Rs.%.2f", gross_salary);
  return 0;
}
*/

// The distance between two cities (in km.) is input through the keyboard.Write a program to convert and print this distance in meters, feet, inches and centimeters
/*
#include <stdio.h>

int main()
{
  // Declare Variable
  float distance;

  // Get input from user
  printf("\n Enter distance (in km) : \n");
  scanf("%f", &distance);

  // Validating input
  if (distance <= 0)
  {
    printf("ERROR: Please enter a valid inter-city distance!");
    return 1;
  }

  // Displaying Conversion results on screen
  printf("\n ========== RESULTS ========== \n");
  printf("Distance in meters is: %.2fm\n", distance * 1000);
  printf("Distance in feet is: %.2ffeet\n", distance * 3280.84);
  printf("Distance in inches is: %.2fin\n", distance * 39370.1);
  printf("Distance in centimeters is: %.2fcm\n", distance * 100000);
  return 0;
}
*/

// If the marks obtained by a student in five different subjects are input through the keyboard, find out the aggregate marks and percentage marks obtained by the student.Assume that the maximum marks that can be obtained by a student in each subject is 100.
/*
#include <stdio.h>

int main()
{
  // Declaring variables
  float marks1, marks2, marks3, marks4, marks5;
  float aggregate, percentage;

  // Taking Input from user
  printf("Enter marks for Subject-1: \n");
  scanf("%f", &marks1);
  if ((marks1 < 0) || (marks1 >100))
  {
    printf("ERROR: Invalid marks input!!");
    return 1;
  }

  printf("Enter marks for Subject-2: \n");
  scanf("%f", &marks2);
  if ((marks2 < 0) || (marks2 > 100))
  {
    printf("ERROR: Invalid marks input!!");
    return 1;
  }

  printf("Enter marks for Subject-3: \n");
  scanf("%f", &marks3);
  if ((marks3 < 0) || (marks3 > 100))
  {
    printf("ERROR: Invalid marks input!!");
    return 1;
  }

  printf("Enter marks for Subject-4: \n");
  scanf("%f", &marks4);
  if ((marks4 < 0) || (marks4 > 100))
  {
    printf("ERROR: Invalid marks input!!");
    return 1;
  }

  printf("Enter marks for Subject-5: \n");
  scanf("%f", &marks5);
  if ((marks5 < 0) || (marks5 > 100))
  {
    printf("ERROR: Invalid marks input!!");
    return 1;
  }

  // Calculating Aggregate and Average
  aggregate = marks1 + marks2 + marks3 + marks4 + marks5;
  percentage = aggregate / 5.0;

  // Displaying the result
  printf("\n ========== RESULTS ========== \n");
  printf("The Aggregate marks of the student: %.2f\n", aggregate);
  printf("The Percentage marks of the student: %.2f%%\n", percentage);

  return 0;
}
*/


// Temperature of a city in Fahrenheit degrees is input through the keyboard.Write a program to convert this temperature into Centigrade degrees.
//Already Done

//  The length & breadth of a rectangle and radius of a circle are input through the keyboard.Write a program to calculate the area &perimeter of the rectangle, and the area & the circumference of the circle.
/*
#include <stdio.h>
// Define PI using prepocessor macro;
#define PI 3.14159

int main()
{
  // Declare variables
  float length, breadth, radius;
  float area_rect, area_circle, perimeter, circumference;

  // Taking input from user
  printf("Enter the length of a rectangle (in m): \n");
  scanf("%f", &length);
  if (length <= 0)
  {
    printf("ERROR: Invalid Input!");
    return 1;
  }

  printf("Enter the breadth of a rectangle (in m): \n");
  scanf("%f", &breadth);
  if (breadth <= 0)
  {
    printf("ERROR: Invalid Input!");
    return 1;
  }

  printf("Enter the radius of a circle (in m): \n");
  scanf("%f", &radius);
  if (radius <= 0)
  {
    printf("ERROR: Invalid Input!");
    return 1;
  }

  // Calculating perimeters
  perimeter = 2 * (length + breadth);
  circumference = 2 * PI * radius;

  // Calculating area
  area_rect = length * breadth;
  area_circle = PI * radius * radius;

  // Displaying Result on screen
  printf("\n ========== RESULTS ========== \n");
  printf("Perimeter of Rectangle is %.2fm\n", perimeter);
  printf("Area of Rectangle is %.2fm^2\n", area_rect);
  printf("Circumference of Circle is %.2fm\n", circumference);
  printf("Area of Circle is %.2fm^2\n", area_circle);

  return 0;
}
*/

// Two numbers are input through the keyboard into two locations C and D.Write a program to interchange the contents of C and D.
/*
#include <stdio.h>

int main()
{
  // Declare the variables
  float num1, num2, varNum;

  // Get input from user
  printf("Enter first number: \n");
  scanf("%f", &num1);

  printf("Enter second number: \n");
  scanf("%f", &num2);

  // Swapping the numbers
  varNum = num1;
  num1 = num2;
  num2 = varNum;

  // Displaying the results
  printf("The first number after swap is %.2f\n", num1);
  printf("The second number after swap is %.2f\n", num2);

  return 0;
}
*/

// If a five-digit number is input through the keyboard, write a program to calculate the sum of its digits. If a five - digit number is input through the keyboard, write a program to reverse the number.
/*
#include <stdio.h>

int main()
{
  // Declare variables
  int num, d1, d2, d3, d4, d5, sum, revNum;

  //Taking input from user
  printf("\nEnter a 5 digit number: ");
  scanf("%d", &num);

  // Validating input
  if ((num < 10000) || (num > 99999))
  {
    printf("\nERROR: Please enter a 5-digit number!\n");
    return 1;
  }

  // Separating the digits
  d1 = num / 10000;
  d2 = (num / 1000) % 10;
  d3 = (num / 100) % 10;
  d4 = (num / 10) % 10;
  d5 = num % 10;

  // Sum of the digits
  sum = d1 + d2 + d3 + d4 + d5;

  // Reverse number
  revNum = (d5 * 10000) + (d4 * 1000) + (d3 * 100) + (d2 * 10) + d1;

  // Displaying the results
  printf("\n ========== RESULTS ========== \n");
  printf("\n The digits are: \n %d \n %d \n %d \n %d \n %d \n", d1, d2, d3, d4, d5);
  printf("\n The sum of digits is: %d\n", sum);
  printf("\n The reversed number is: %d\n", revNum);

  return 0;
}
*/


// If a four-digit number is input through the keyboard, write a program to obtain the sum of the  first and last digit of this number.
// Similar to last question


// In a town, the percentage of men is 52. The percentage of total literacy is 48. If total percentage of literate men is 35 of the total population, write a program to find the total number of illiterate men and women if the population of the town is 80, 000.
/*
#include <stdio.h>

int main()
{
  // Declare variables
  int total_men, literate_men, total_women, literate_women, literate_total, illiterate_men, illiterate_women, population;

  // Display problem to user 
  printf("\nGiven,\n");
  printf("Percentage of Men in a town = 52%%\n");
  printf("Total literacy in the town = 48%%\n");
  printf("Percentage of Literate Men in a town = 35%%\n");
  printf("Total Population of Town = 80,000\n");

  // Calculations
  population = 80000;
  total_men = population * 52 / 100;
  total_women = population - total_men;
  literate_total = population * 48 / 100;
  literate_men = population * 35 / 100;
  literate_women = literate_total - literate_men;
  illiterate_men = total_men - literate_men;
  illiterate_women = total_women - literate_women;

  // Displaying Results
  printf("\nTherefore, \n");
  printf("The total number of men and women are %d and %d respectively.\n", total_men, total_women);
  printf("The total number of literate men and women are %d and %d respectively.\n", literate_men, literate_women);
  printf("The total number of illiterate men and women are %d and %d respectively.\n", illiterate_men, illiterate_women);

  return 0;
}
*/


// A cashier has currency notes of denominations 10, 50 and 100. If the amount to be withdrawn is input through the keyboard in hundreds, find the total number of currency notes of each denomination the cashier will have to give to the withdrawer.

/*
#include <stdio.h>

int main()
{
  // declare variables
  int note10, note50, note100, totalCash;

  // Get input from user
  printf("\nEnter the amount adjusted to the nearest multiple of 10: \n");
  scanf("%d", &totalCash);

  // Input validation
  if (totalCash < 0)
  {
    printf("Invalid Amount entered!");
    return 1;
  }

  // Calculations
  note100 = totalCash / 100;
  totalCash = totalCash % 100;

  note50 = totalCash / 50;
  totalCash = totalCash % 50;

  note10 = totalCash / 10;

  // Displaying the Result
  printf("\n 100 rupee notes = %d\n", note100);
  printf("\n 50 rupee notes = %d\n", note50);
  printf("\n 10 rupee notes = %d\n", note10);

  return 0;
}
*/

// If the total selling price of 15 items and the total profit earned on them is input through the keyboard, write a program to find the cost price of one item.
/*
#include <stdio.h>

int main()
{
  // Declaring variables
  float sellingPrice15, profit15, costPrice15, costPrice1;

  // Taking input from user and validating it.
  printf("\nEnter the selling price for 15 items: \nRs.");
  scanf("%f", &sellingPrice15);

  if (sellingPrice15 <= 0)
  {
    printf("\nERROR: Invalid Input!");
    return 1;
  }

  printf("\nEnter the profit for 15 items: \nRs.");
  scanf("%f", &profit15);

  if ((profit15 < 0) || (profit15 > sellingPrice15))
  {
    printf("\nERROR: Invalid Input!");
    return 1;
  }

  // Calculating Other values
  costPrice15 = sellingPrice15 - profit15;
  costPrice1 = costPrice15 / 15;

  // Displaying the result
  printf("\nThe Cost Price of all the 15 items is : Rs.%.2f\n", costPrice15);
  printf("\nThe Cost Price of 1 item is : Rs.%.2f\n", costPrice1);

  return 0;
}
*/

// If a five-digit number is input through the keyboard, write a program to print a new number by adding one to each of its digits.For example if the number that is input is 12391 then the output should be displayed as 23402.
/*
#include <stdio.h>

int main()
{
  // Declaring Variables
  int number, newNumber, d1, d2, d3, d4, d5;

  // taking input from user
  printf("\nEnter a 5-digit number: ");
  scanf("%d", &number);

  // Validating input
  if ((number < 10000) || (number > 99999))
  {
    printf("ERROR: Invalid number entered!");
    return 1;
  }

  // Separating the digits
  d1 = number / 10000;
  d2 = (number / 1000) % 10;
  d3 = (number / 100) % 10;
  d4 = (number / 10) % 10;
  d5 = number % 10;

  // Calculating the new digits
  d1 = (d1 + 1) % 10;
  d2 = (d2 + 1) % 10;
  d3 = (d3 + 1) % 10;
  d4 = (d4 + 1) % 10;
  d5 = (d5 + 1) % 10;

  // Calculating the new number
  newNumber = (d1 * 10000) + (d2 * 1000) + (d3 * 100) + (d4 *10) + d5;

  // Displaying the result
  printf("\nThe new number is: %d\n", newNumber);

  return 0;
}
*/
