// 2.16-- Write a program that asks the user to enter two numbers, obtains them from the user and prints their sum, product, difference, quotient and remainder.

/*
#include <stdio.h>
#include <math.h>

int main()
{
  //Declare the input variables 
  int num1, num2;
  //Declare the output variables
  int sum, product, difference, quotient, remainder;

  //Take input from user's keyboard for 1st number
  printf("Enter the first number: ");
  scanf("%d", &num1);

  // Take input from user's keyboard for 2nd number
  printf("Enter the second number: ");
  scanf("%d", &num2);

  //Calculations
  sum = num1 + num2;
  product = num1 * num2;
  difference = num1 - num2;
  quotient = num1 / num2;
  remainder = num1 % num2;

  //Display Results
  printf("==================== Results ====================\n");
  printf("The sum of given two numbers is %d\n", sum);
  printf("The product of given two numbers is %d\n", product);
  printf("The difference of given two numbers is %d\n", difference);
  //In case num2 is 0
  if (num2 != 0)
  {
    printf("The quotient of given two numbers is %d\n", quotient);
    printf("The remainder of given two numbers is %d\n", remainder);
  }
  else
  {
    printf("Second Number is 0 so division is not possible.");
    return 1;
  }

  return 0;
}

*/

// 2.17-- Write a program than asks the user to enter the initial velocity and acceleration of an object, and the time that has elapsed, places them in the variables u, a, and t, and prints the final velocity, v, and distance traversed, s, using the following equations.
//  a) v = u + at
//  b) s = ut + 0.5*at^2

/*
#include <stdio.h>

int main()
{
  //Declare the input variables
  float i_velocity, acceleration, time;
  //Declare the output variables
  float f_velocity, displacement;

  //Take input from user's keyboard for velocity
  printf("Enter the initial value of velocity (in m/s): ");
  scanf("%f", &i_velocity);

  // Take input from user's keyboard for acceleration
  printf("Enter the value of acceleration (in m/s^2): ");
  scanf("%f", &acceleration);

  // Take input from user's keyboard for time
  printf("Enter the value of time (in s): ");
  scanf("%f", &time);

  //Check if negative time is entered
  if (time < 0)
  {
    printf("ERROR: Invalid Input for Time!");
    return 1;
  }

  //Calculate Final Velocity and Displacement
  f_velocity = i_velocity + (acceleration * time);
  displacement = (i_velocity * time) + (0.5 * acceleration * time * time);

  // Display Results
  printf("\n ========== RESULTS ========== \n");
  printf("The final velocity is %.2fm/s\n", f_velocity);
  printf("The total displacement is %.2fm\n", displacement);

  return 0;
}

*/

// 2.18 (Comparing Values) Write a program that asks the user to enter the highest rainfall ever in one season for a country, and the rainfall in the current year for that country, obtains the values from the user, checks if the current rainfall exceed the highest rainfall and prints an appropriate message on the screen. If the current rainfall is higher, it assigns that value as the highest rainfall ever. Use only the single-selection form of the if statement.

/*
#include <stdio.h>

int main()
{
  // Declaring input variables
  float currentRainfall, highestRainfall, intermediate;

  // Get input from user
  printf("Enter the highest rainfall ever in one season in India: ");
  scanf("%f", &highestRainfall);

  printf("Enter the rainfall for current year for India: ");
  scanf("%f", &currentRainfall);

  //Check if Current Rainfall > Highest Rainfall.
  if (currentRainfall > highestRainfall)
  {
    highestRainfall = currentRainfall;
    printf("The current rainfall is a new record!\n");
  }
  printf("The highest rainfall that has occured in India is %.2f\n", highestRainfall);
  return 0;
}

*/

// 2.19 (Arithmetic, Largest Value and Smallest Value) Write a program that inputs three different integers from the keyboard, then prints the sum, the average, the product, the smallest and the largest of these numbers. The output screen dialogue should appear as follows :
// Sum is 54 
// Average is 18 
// Product is 4914 
// Smallest is 13 
// Largest is 27

/*
#include <stdio.h>

int main()
{
  // Declare Variables
  int num1, num2, num3;
  int sum, product;
  float average;

  // Get input from the user
  printf("Enter the first number: \n");
  scanf("%d", &num1);

  printf("Enter the second number: \n");
  scanf("%d", &num2);

  printf("Enter the third number: \n");
  scanf("%d", &num3);

  // Calculating Mathematical Expressions
  sum = num1 + num2 + num3;
  product = num1 * num2 * num3;
  average = sum / 3.0;

  // Displaying the calculated criteria
  printf("\n ========== RESULT ========== \n");
  printf("Sum is %d\n", sum);
  printf("Average is %.2f\n", average);
  printf("Product is %d\n", product);

  // Evaluating Smallest Number
  if ((num1 <= num2) && (num1 <= num3))
  {
    printf("Smallest is %d\n", num1);
    if (num2 >= num3)
    {
      printf("Largest is %d\n", num2);
    }
    else
    {
      printf("Largest is %d\n", num3);
    }
  }
  else if ((num2 <= num1) && (num2 <= num3))
  {
    printf("Smallest is %d\n", num2);
    if (num1 >= num3)
    {
      printf("Largest is %d\n", num1);
    }
    else
    {
      printf("Largest is %d\n", num3);
    }
  }
  else 
  {
    printf("Smallest is %d\n", num3);
    if (num1 >= num2)
    {
      printf("Largest is %d\n", num1);
    }
    else
    {
      printf("Largest is %d\n", num2);
    }
  }
  return 0;
}
*/


// 2.20 (Converting from seconds to hours, minutes and seconds) Write a program that asks the user to enter the total time elapsed, in seconds, since an event and converts the time to hours, minutes and seconds.The time should be displayed as hours : minutes : seconds. [Hint : Use the remainder operator]

/*
#include <stdio.h>

int main()
{
  // Declaring Variables
  int totalSeconds;
  int seconds, minutes, hours;

  // Get input from user
  printf("Enter time elapsed(in seconds): \n");
  scanf("%d", &totalSeconds);

  // Convert into minutes and hours
  hours = totalSeconds / 3600;
  minutes = (totalSeconds % 3600) / 60;
  seconds = (totalSeconds % 60);

  // Display the results
  printf("\n ========== TIME ELAPSED ========== \n");
  printf("\n%dhr : %dmin : %dsec\n", hours, minutes, seconds);
  return 0;
}

*/

// 2.24 (Odd or Even) Write a program that reads an integer and determines and prints whether it’s odd or even.

/*
#include <stdio.h>

int main()
{
  // Declaring input variable
  int num1;

  //Get input from user
  printf("Enter a number: \n");
  scanf("%d", &num1);

  //Check whether Even or Odd
  printf("\n ========== RESULT ========= \n");
  if ((num1 % 2) == 0)
  {
    printf("The given number is EVEN!");
  }
  else
  {
    printf("The given number is ODD!");
  }
  return 0;
}

*/

// 2.26 (Multiples) Write a program that reads in two integers and determines and prints whether the first is a multiple of the second.

/*
#include <stdio.h>

int main()
{
  // Declare variables
  int num1, num2;

  // Get input from user
  printf("Enter the first number: \n");
  scanf("%d", &num1);

  printf("Enter the second number: \n");
  scanf("%d", &num2);

  // Check if num2 is 0
  if (num2 == 0)
  {
    printf("Invalid Number Entered!!");
    return 1;
  }

  // Check if num1 is a multiple of num2
  if ((num1 % num2) == 0)
  {
    printf(" First number is a multiple of Second Number.");
  }
  else
  {
    printf(" First number is not a multiple of Second Number.");
  }
  return 0;
}

*/


// 2.30 (Separating Digits in an Integer) Write a program that inputs one five-digit number, separates the number into its individual digits and prints the digits separated from one another by three spaces each.


// #include <stdio.h>

// int main()
// {
//   // declaring variable
//   int number, d1, d2, d3, d4, d5;
//   int n1, n2;

//   //Get input from user
//   printf("Enter a five-digit number: \n");
//   scanf("%d", &number);

//   //Check invalid case
//   if (number < 10000 || number > 99999)
//   {
//     printf("Please enter a five-digit number.");
//     return 1;
//   }

//   // Separating the digits
//   d1 = number / 10000;
//   d2 = (number / 1000) % 10;
//   d3 = (number / 100) % 10;
//   d4 = (number / 10) % 10;
//   d5 = number % 10;

//   // Displaying the number
//   printf(" \n %d \t %d \t %d \t %d \t %d \n", d1, d2, d3, d4, d5);
//   return 0;
// }



// 2.31 (Table of Squares and Cubes) Using only the techniques you learned in this chapter, write a program that calculates the squares and cubes of the numbers from 0 to 10 and uses tabs to print the following table of values

/*
#include <stdio.h>

int main()
{
  //Declaring variable
  int num;

  //Printing the table
  printf("\n Number \t Squares \t Cubes \n");
  num = 0;
  printf("\n %d \t\t %d \t\t %d \n", num, num * num, num * num * num);
  num = 1;
  printf("\n %d \t\t %d \t\t %d \n", num, num * num, num * num * num);
  num = 2;
  printf("\n %d \t\t %d \t\t %d \n", num, num * num, num * num * num);
  num = 3;
  printf("\n %d \t\t %d \t\t %d \n", num, num * num, num * num * num);
  num = 4;
  printf("\n %d \t\t %d \t\t %d \n", num, num * num, num * num * num);
  num = 5;
  printf("\n %d \t\t %d \t\t %d \n", num, num * num, num * num * num);
  num = 6;
  printf("\n %d \t\t %d \t\t %d \n", num, num * num, num * num * num);
  num = 7;
  printf("\n %d \t\t %d \t\t %d \n", num, num * num, num * num * num);
  num = 8;
  printf("\n %d \t\t %d \t\t %d \n", num, num * num, num * num * num);
  num = 9;
  printf("\n %d \t\t %d \t\t %d \n", num, num * num, num * num * num);
  num = 10;
  printf("\n %d \t\t %d \t\t %d \n", num, num * num, num * num * num);
  return 0;
}
*/

// 2.32 (Body Mass Index Calculator) We introduced the body mass index (BMI) calculator in Exercise 1.12. Create a BMI calculator application that reads the user’s weight in kilograms and height in meters, then calculates and displays the user’s body mass index.
// BMI =  weightInKilograms / (heightInMeters × heightInMeters )
// BMI VALUES
//Underweight : less than 18.5 
//Normal : between 18.5 and 24.9 
//Overweight : between 25 and 29.9 
//Obese : 30 or greater


/*
#include <stdio.h>

int main()
{
  // Declaring Variables
  float weight, height, bmi;

  // Get input from user
  printf("Enter your weight (in kg): \n");
  scanf("%f", &weight);
  // Checking for valid input
  if (weight <= 0)
  {
    printf("Please enter valid weight!\n");
    return 1;
  }

  printf("Enter your height (in m): \n");
  scanf("%f", &height);
  // Checking for valid input
  if (height <= 0)
  {
    printf("Please enter valid height!\n");
    return 1;
  }

  // Calculating and displaying BMI
  bmi = weight / (height * height);
  printf("Your BMI is %.2f\n", bmi);

  // Checking BMI category
  if (bmi < 18.5)
  {
    printf("You are underweight!\n");
  }
  else if ((bmi >= 18.5) && (bmi <= 24.9))
  {
    printf("You are normal!\n");
  }
  else if ((bmi >= 25) && (bmi <= 29.9))
  {
    printf("You are overweight!\n");
  }
  else
  {
    printf("You are obese!\n");
  }
  return 0;
}

*/

// 2.33 (Car-Pool Savings Calculator) Research several car-pooling websites. Create an application that calculates your daily driving cost, so that you can estimate how much money could be saved by car pooling, which also has other advantages such as reducing carbon emissions and reducing traffic congestion. The application should input the following information and display the user’s cost per day of driving to work:
//a) Total miles driven per day.
//b) Cost per gallon of gasoline.
//c) Average miles per gallon.
//d) Parking fees per day.
//e) Tolls per day.

# include <stdio.h>

int main()
{
  int qui, ac, g, s;
  qui = 4;
  ac = 4;
  g = 2;
  s = 1 / 3 * ac / 4 - 6 / 2 + 2 / 3 * 6/ g;
  printf("%d", s);

  int i = 2, j = 3, k, l;
  float a, b;
  k = i / j * j;
  l = j / i * i;
  a = i / j * j;
  b = j / i * i;
  printf("%d %d %f %f", k, l, a, b);
}