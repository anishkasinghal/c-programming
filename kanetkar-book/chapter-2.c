// If cost price and selling price of an item is input through the keyboard, write a program to determine whether the seller has made profit or incurred loss. Also determine how much profit he made or loss he incurred.
/*
#include <stdio.h>

int main()
{
  // Declaring the variables
  float sellPrice, costPrice, profit, loss;

  // Take input from user's keyboard and validating it.
  printf("\nEnter the cost price of an item: \nRs.");
  scanf("%f", &costPrice);
  if (costPrice <= 0)
  {
    printf("\nERROR: Invalid Input!\n");
    return 1;
  }

  printf("\nEnter the selling price of an item: \nRs.");
  scanf("%f", &sellPrice);
  if (sellPrice <= 0)
  {
    printf("\nERROR : Invalid Input !\n");
    return 1;
  }

  // Calculating profit/loss
  if (sellPrice > costPrice)
  {
    profit = sellPrice - costPrice;
    printf("\n You have made a Profit of Rs%.2f\n", profit);
  }
  else if (costPrice > sellPrice)
  {
    loss = costPrice - sellPrice;
    printf("\n You have incurred a Loss of Rs%.2f\n", loss);
  }
  else
  {
    printf("\nNo profit or loss has been made!\n");
  }
  return 0;
}
*/


// Any integer is input through the keyboard. Write a program to find out whether it is an odd number or even number.
// ALREADY DONE


// Any year is input through the keyboard. Write a program to determine whether the year is a leap year or not.
/*
#include <stdio.h>

int main()
{
  // Declare variables
  int enteredYear;

  // Take input from user and validating it
  printf("\nEnter any year: \n");
  scanf("%d", &enteredYear);
  if (enteredYear < 0)
  {
    printf("\nERROR: Invalid year entered.\n");
    return 1;
  }

  // Check if leap or not
  if ((enteredYear % 400) == 0)
  {
    printf("\nGiven year is a leap year.\n");
  }
  else
  {
    if ((enteredYear % 100) == 0)
    {
      printf("\nGiven year is not a leap year.\n");
    }
    else if ((enteredYear % 4) == 0)
    {
      printf("\nGiven year is a leap year.\n");
    }
    else
    {
      printf("\nGiven year is not a leap year.\n");
    }
  }
  return 0;
}
*/


// According to the Gregorian calendar, it was Monday on the date 01 / 01 / 1900. If any year is input through the keyboard write a program to find out what is the day on 1st January of this year.
/*
#include <stdio.h>

int main()
{
  // Declare variables
  int totalYears, enteredYear, leapYears, prevYear, totalOddDays;

  // Take input from user and validating it
  printf("\nEnter any year after 1900: \n");
  scanf("%d", &enteredYear);
  if (enteredYear < 1900)
  {
    printf("ERROR: Invalid year entered.");
    return 1;
  }

  // Calculate odd days and leap years
  totalYears = enteredYear - 1900;
  prevYear = enteredYear - 1;
  leapYears = (((prevYear / 4) - (1899 / 4)) - ((prevYear / 100) - (1899 / 100)) + ((prevYear / 400) - (1899 / 400)));
  totalOddDays = (totalYears + leapYears) % 7;

  if (totalOddDays == 1)
  {
    printf("\nThe Year %d will start with a Tuesday!!\n", enteredYear);
  }
  else if (totalOddDays == 2)
  {
    printf("\nThe Year %d will start with a Wednesday!!\n", enteredYear);
  }
  else if (totalOddDays == 3)
  {
    printf("\nThe Year %d will start with a Thursday!!\n", enteredYear);
  }
  else if (totalOddDays == 4)
  {
    printf("\nThe Year %d will start with a Friday!!\n", enteredYear);
  }
  else if (totalOddDays == 5)
  {
    printf("\nThe Year %d will start with a Saturday!!\n", enteredYear);
  }
  else if (totalOddDays == 6)
  {
    printf("\nThe Year %d will start with a Sunday!!\n", enteredYear);
  }
  else
  {
    printf("\nThe Year %d will start with a Monday!!\n", enteredYear);
  }
  return 0;
}
*/


// A five-digit number is entered through the keyboard. Write a program to obtain the reversed number and to determine whether the original and reversed numbers are equal or not.
/*
#include <stdio.h>

int main()
{
  // Declaring Variables
  int number, reversedNumber, d1, d2, d3, d4, d5;

  // Take input from user and validating it
  printf("\nEnter a five-digit number: \n");
  scanf("%d", &number);
  if (number < 10000 || number > 99999)
  {
    printf("\nERROR: Invalid Input!\n");
    return 1;
  } 

  // Extracting digits
  d1 = number / 10000;
  d2 = (number / 1000) % 10;  
  d3 = (number / 100) % 10;
  d4 = (number / 10) % 10;
  d5 = number % 10;

  // Reversing the number
  reversedNumber = (d5 * 10000) + (d4 * 1000) + (d3 * 100) + (d2 * 10) + d1;

  // Checking if original and reversed numbers are equal
  if (number == reversedNumber)
  {
    printf("\nThe original number %d and the reversed number %d are equal.\n", number, reversedNumber);
  }
  else
  {
    printf("\nThe original number %d and the reversed number %d are not equal.\n", number, reversedNumber);
  }

  return 0;
}
*/


// If the ages of Ram, Shyam and Ajay are input through the keyboard, write a program to determine the youngest of the three. 
// Smallest of three numbers --> Already done


// Write a program to check whether a triangle is valid or not, when the three angles of the triangle are entered through the keyboard. A triangle is valid if the sum of all the three angles is equal to 180 degrees. 
/*
#include <stdio.h>

int main()
{
  // Declaring Variables
  int angle1, angle2, angle3, sumOfAngles;

  // Taking input from user and validating it
  printf("\nEnter the first angle: \n");
  scanf("%d", &angle1);
  if (angle1 <= 0)
  {
    printf("ERROR: Invalid Input entered!");
    return 1;
  }

  printf("\nEnter the second angle: \n");
  scanf("%d", &angle2);
  if (angle2 <= 0)
  {
    printf("ERROR: Invalid Input entered!");
    return 1;
  }

  printf("\nEnter the third angle: \n");
  scanf("%d", &angle3);
  if (angle3 <= 0)
  {
    printf("ERROR: Invalid Input entered!");
    return 1;
  }

  // Calculating Sum
  sumOfAngles = angle1 + angle2 + angle3;

  // Checking if Triangle is valid
  if (sumOfAngles == 180)
  {
    printf("\nThe given triangle is valid\n");
  }
  else
  {
    printf("\nThe given triangle is invalid\n");
  }

  return 0;
}
*/


// Find the absolute value of a number entered through the keyboard. 
/*
#include <stdio.h>

int main()
{
  // Declaring variables
  float number, absNumber;

  // Taking Input from user (No need for validating)
  printf("\nEnter any number: \n");
  scanf("%f", &number);

  // Checking whether positive or negative and finding the absolute value
  if (number < 0)
  {
    absNumber = number * (-1.0);
  }
  else 
  {
    absNumber = number;
  }
  printf("\nThe absolute value of the given number is %.2f.\n", absNumber);

  return 0;
}
*/


// Given the length and breadth of a rectangle, write a program to find whether the area of the rectangle is greater than its perimeter. For example, the area of the rectangle with length = 5 and breadth = 4 is greater than its perimeter. 
// Pretty Easy --> DIY


// Given three points (x1, y1), (x2, y2) and (x3, y3), write a program to check if all the three points fall on one straight line. 
/*
#include <stdio.h>

int main()
{
  // Declaring variables
  int x1, x2, x3, y1, y2, y3, diffY12, diffX12, diffY23, diffX23;

  // Take input from User
  printf("\nEnter coordinates of the first point(x1 y1): \n");
  scanf("%d %d", &x1, &y1);

  printf("\nEnter coordinates of the second point(x2 y2): \n");
  scanf("%d %d", &x2, &y2);

  printf("\nEnter coordinates of the third point(x3 y3): \n");
  scanf("%d %d", &x3, &y3);

  //Calculating things
  diffX12 = x2 - x1;
  diffX23 = x3 - x2;
  diffY12 = y2 - y1;
  diffY23 = y3 - y2;

  // Checking if points lie on a straight line
  if ((diffY12) * (diffX23) == (diffY23) * (diffX12))
  {
    printf("\nThe Three points lie on the same line.\n");
  }
  else
  {
    printf("\nThe Three points do not lie on the same line.\n");
  }

  return 0;
}
*/


// Given the coordinates (x, y) of a center of a circle and it’s radius, write a program which will determine whether a point lies inside the circle, on the circle or outside the circle.
/*
#include <stdio.h>
#include <math.h>

int main()
{
  // Declaring Variables
  float centerX, centerY, radius, pointX, pointY, distance;

  // Taking input from user and validating it
  printf("\nEnter the x, y-coordinates of the center of the circle: \n");
  scanf("%f %f", &centerX, &centerY);

  printf("\nEnter the radius of the circle: \n");
  scanf("%f", &radius);
  if (radius <= 0)
  {
    printf("\nERROR: Invalid Input!\n");
    return 1;
  }

  printf("\nEnter the x, y-coordinated of any other point: \n");
  scanf("%f %f", &pointX, &pointY);

  // Calculating distance
  distance = sqrt(pow(centerX - pointX, 2) + pow(centerY - pointY,2));

  // Checking wheter point lies in/on or outside the circle
  if (distance < radius)
  {
    printf("\nThe given point lies inside the circle.");
  }
  else if (distance == radius)
  {
    printf("\nThe given point lies on the circle.");
  }
  else
  {
    printf("\nThe given point lies outside the circle.");
  }

  return 0;
}
*/


// Given a point (x, y), write a program to find out if it lies on the x-axis, y-axis or at the origin, viz. (0, 0). 
// Easy, like the previous problem... DIY.



// An Insurance company follows following rules to calculate premium.
// (1) If a person’s health is excellent and the person is between 25 and 35 years of age and lives in a city and is a male then the premium is Rs. 4 per thousand and his policy amount cannot exceed Rs. 2 lakhs.
// (2) If a person satisfies all the above conditions except that the sex is female then the premium is Rs. 3 per thousand and her policy amount cannot exceed Rs. 1 lakh.
// (3) If a person’s health is poor and the person is between 25 and 35 years of age and lives in a village and is a male then the premium is Rs. 6 per thousand and his policy cannot exceed Rs. 10,000.
// (4) In all other cases the person is not insured. 
// Write a program to output whether the person should be insured or not, his/her premium rate and maximum amount for which he/she can be insured. 
/*
#include <stdio.h>

int main()
{
  // Declaring Variables
  int age;
  char gender, location, healthStatus;

  // Taking input fron user and validating it
  printf("\nEnter Age: ");
  scanf("%d", &age);
  if ((age < 0) || (age > 100))
  {
    printf("\nInvalid Input!\n");
    return 1;
  }
  
  if ((age < 25) || (age > 35))
  {
    printf("\nYou are not eligible for insurance!\n");
    return 1;
  }

  printf("\nEnter Gender(M or F): ");
  scanf(" %c", &gender);
  if((gender != 'M') && (gender != 'F'))
  {
    printf("\nInvalid Input!\n");
    return 1;
  }

  printf("\nEnter Location   (C for City and V for Village): ");
  scanf(" %c", &location);
  if((location != 'C') && (location != 'V'))
  {
    printf("\nInvalid Input!\n");
    return 1;
  }

  printf("\nEnter Health Status   (P for Poor and E for Excellent): ");
  scanf(" %c", &healthStatus);
  if((healthStatus != 'P') && (healthStatus != 'E'))
  {
    printf("\nInvalid Input!\n");
    return 1;
  }

  // Declaring Results
  if ((healthStatus == 'E') && (gender == 'M') && (location == 'C'))
  {
    printf("\nYou are eligible for insurance upto Rs.2 Lakhs at Rs.4 per thousand.\n");
  }
  else if ((healthStatus == 'E') && (gender == 'F') && (location == 'C'))
  {
    printf("\nYou are eligible for insurance upto Rs.1 Lakhs at Rs.3 per thousand.\n");
  }
  else if ((healthStatus == 'P') && (gender == 'M') && (location == 'V'))
  {
    printf("\nYou are eligible for insurance upto Rs.10 Thousand at Rs.6 per thousand.\n");
  }
  else
  {
    printf("\nYou are not eligible for insurance!\n");
  }
  return 0;
}
*/


// A certain grade of steel is graded according to the following conditions:
// (i) Hardness must be greater than 50
// (ii) Carbon content must be less than 0.7
// (iii) Tensile strength must be greater than 5600
// The grades are as follows:
// Grade is 10 if all three conditions are met
// Grade is 9 if conditions (i) and (ii) are met
// Grade is 8 if conditions (ii) and (iii) are met
// Grade is 7 if conditions (i) and (iii) are met
// Grade is 6 if only one condition is met
// Grade is 5 if none of the conditions are met
// Write a program, which will require the user to give values of hardness, carbon content and tensile strength of the steel under consideration and output the grade of the steel. 
/*
#include <stdio.h>

int main()
{
  // Declare variables
  int hardness, tensileStrength;
  float carbonContent;

  // Taking input from user and validating it
  printf("\nEnter the Hardness of Steel: ");
  scanf("%d", &hardness);
  if (hardness <= 0)
  {
    printf("Invalid Input!");
    return 1;
  }

  printf("\nEnter the Carbon Content of Steel: ");
  scanf("%f", &carbonContent);
  if (carbonContent <= 0)
  {
    printf("Invalid Input!");
    return 1;
  }

  printf("\nEnter the Tensile Strength of Steel: ");
  scanf("%d", &tensileStrength);
  if (tensileStrength <= 0)
  {
    printf("Invalid Input!");
    return 1;
  }

  // Checking the grade
  printf("\n========= RESULTS ==========\n");
  if ((hardness > 50) && (carbonContent < 0.7) && (tensileStrength > 5600))
  {
    printf("\n Given steel is GRADE-10\n");
  }
  else if ((hardness > 50) && (carbonContent < 0.7))
  {
    printf("\n Given steel is GRADE-9\n");
  }
  else if ((carbonContent < 0.7) && (tensileStrength > 5600))
  {
    printf("\n Given steel is GRADE-8\n");
  }
  else if ((hardness > 50) && (tensileStrength > 5600))
  {
    printf("\n Given steel is GRADE-7\n");
  }
  else if ((hardness > 50) || (carbonContent < 0.7) || (tensileStrength > 5600))
  {
    printf("\n Given steel is GRADE-6\n");
  }
  else
  {
    printf("\nGiven Steel is GRADE-5\n");
  }

  return 0;
}
*/


// A library charges a fine for every book returned late. For first 5 days the fine is 50 paise, for 6-10 days fine is one rupee and above 10 days fine is 5 rupees. If you return the book after 30 days your membership will be cancelled. Write a program to accept the number of days the member is late to return the book and display the fine or the appropriate message. 
/*
#include <stdio.h>

int main()
{
  // Declaring Variables
  float fine;
  int days;

  // Taking input from user
  printf("\nEnter number of days take to return the book: ");
  scanf("%d", &days);

  // Calculating Fine and validating
  if (days < 0)
  {
    printf("\nInvalid Input!\n");
    return 1;
  }
  else if (days <= 5)
  {
    fine = days * 0.50;
    printf("\nYou have to pay a fine of Rs.%.2f\n", fine);
  }
  else if ((days >= 6) && (days <= 10))
  {
    fine = days * 1.0;
    printf("\nYou have to pay a fine of Rs.%.2f\n", fine);
  }
  else if ((days <= 30))
  {
    fine = days * 5.0;
    printf("\nYou have to pay a fine of Rs.%.2f\n", fine);
  }
  else
  {
    printf("\nYou didn't return the book for more than 30 days, thereby breaking the library rule. \nHenceforth your membership to our library has been revoked!\n");
  }
  return 0;
}
*/


// If the three sides of a triangle are entered through the keyboard, write a program to check whether the triangle is valid or not. The triangle is valid if the sum of two sides is greater than the largest of the three sides. ALso check whether the triangle is isosceles, equilateral, scalene or right angled triangle. 
/*
#include <stdio.h>

int main()
{
  // Declaring the variables
  int side1, side2, side3;
  
  // Taking input from user
  printf("\nEnter the sides of any triangle: ");
  scanf("%d %d %d", &side1, &side2, &side3);
  
  // Validating Input and checking the type of triangle
  if ((side1 <= 0) || (side2 <= 0) || (side3 <=0))
  {
    printf("\nERROR: Invlaid Input!\n");
    return 1;
  }
  else if ((side1 + side2 <= side3) || (side3 + side2 <= side1) || (side1 + side3 <= side2))
  {
    printf("\nERROR: Invlaid Input!\n");
    return 1;
  }
  else if ((side1 * side1 + side2 * side2 == side3 * side3) || (side2 * side2 + side3 * side3 == side1 * side1) || (side1 * side1 + side3 * side3 == side2 * side2))
  {
    printf("\nThe given triangle is Right Angled.\n");
  }
  else
  {
    if ((side1 == side2) && (side2 == side3))
    {
      printf("\nThe given triangle is Equilateral.\n");
    }
    else if ((side1 == side2) && (side2 != side3))
    {
      printf("\nThe given triangle is Isosceles.\n");
    }
    else if ((side2 == side3) && (side2 != side1))
    {
      printf("\nThe given triangle is Isosceles.\n");
    }
    else if ((side1 == side3) && (side1 != side2))
    {
      printf("\nThe given triangle is Isosceles.\n");
    }
    else
    {
      printf("\nThe given triangle is Scalene.\n");
    }
  }
  
  return 0;  
}
*/


// In a company, worker efficiency is determined on the basis of the time required for a worker to complete a particular job. If the time taken by the worker is between 2 – 3 hours, then the worker is said to be highly efficient. If the time required by the worker is between 3 – 4 hours, then the worker is ordered to improve speed. If the time taken is between 4 – 5 hours, the worker is given training to improve his speed, and if the time taken by the worker is more than 5 hours, then the worker has to leave the company. If the time taken by the worker is input through the keyboard, find the efficiency of the worker. 
/*
#include <stdio.h>

int main()
{
  // Declaring the variables
  float timeTaken;

  // Taking input from user
  printf("\nEnter time taken to complete the assigned job: ");
  scanf("%f", &timeTaken);

  // Checking the efficiency
  if (timeTaken < 2)
  {
    printf("\nInvalid time entered. Please enter a valid time!\n");
    return 1;
  }
  else if(timeTaken <= 3)
  {
    printf("\nYou are a highly efficient worker!\n");
  }
  else if(timeTaken <= 4)
  {
    printf("\nYou ought to improve your speed, but keep up the good work!\n");
  }
  else if(timeTaken <= 5)
  {
    printf("\nYou are assigned a trianing program to improve your efficiency. Please talk to HR regarding the same.\n");
  }
  else
  {
    printf("\nAfter observing your low work efficiency the company has decided that we are no longer in need for your services.\nYou are fired!\n");
  }
  return 0;
}
*/


// A university has the following rules for a student to qualify for a degree with A as the main subject and B as the subsidiary subject:
// (a) He should get 55 percent or more in A and 45 percent or more in B.
// (b) If he gets than 55 percent in A he should get 55 percent or more in B. However, he should get at least 45 percent in A.
// (c) If he gets less than 45 percent in B and 65 percent or more in A he is allowed to reappear in an examination in B to qualify.
// (d) In all other cases he is declared to have failed.
// Write a program to receive marks in A and B and Output whether the student has passed, failed or is allowed to reappear in B. 
/*
#include <stdio.h>

int main()
{
  // Declaring the variables
  float gradeA, gradeB;

  // Taking input from user
  printf("\nEnter Grade in Subject A: ");
  scanf("%f", &gradeA);

  printf("\nEnter Grade in Subject B: ");
  scanf("%f", &gradeB);

  // Checking Input and Passing Status
  if ((gradeA < 0.0) || (gradeB < 0.0))
  {
    printf("\nInvalid Input!\n");
    return 1;
  }
  else if((gradeA >= 55.0) && (gradeB >= 45.0))
  {
    printf("\nYou have passed in both the subjects and are qualified for a degree.\n");
  }
  else if(((gradeA >=45.0) && (gradeA < 55.0)) && (gradeB >= 55.0))
  {
    printf("\nYou have passed in both the subjects and are qualified for a degree.\n");
  }
  else if((gradeA >= 65.0) && (gradeB < 45.0))
  {
    printf("\nYou are allowed to reappear for Subject B examination to qualify.\n");
  }
  else
  {
    printf("\nYou have failed to qualify.\n");
  }
  return 0;
}
*/


// The policy followed by a company to process customer orders is given by the following rules:
// (a) If a customer order is less than or equal to that in stock and has credit is OK, supply has requirement.
// (b) If has credit is not OK do not supply. Send him intimation.
// (c) If has credit is Ok but the item in stock is less than has order, supply what is in stock. Intimate to him data the balance will be shipped.
// Write a C program to implement the company policy. 

#include <stdio.h>

int main()
{
  //Declaring the variables
  int order, stock, credit;

  // Taking input from user
  printf("\nEnter customer's credit \t (1 = OK, 0 = not OK): ");
  scanf("%d", &credit);

  printf("\nEnter warehouse stock: ");
  scanf("%d", &stock);

  printf("\nEnter customer's order: ");
  scanf("%d", &order);

  // Checking validity and implementing company policy
  if ((stock < 0) || (order < 0))
  {
    printf("\nInvalid Input!\n");
  }
  else if ((credit < 0) || (credit > 1))
  {
    printf("\nInvalid Input!\n");
  }
  else if (credit == 0)
  {
    printf("\nDue to low credit, customer order has been cancelled.\n");
  }
  else if (order <= stock)
  {
    printf("\nCustomer order has been processed.\n");
  }
  else 
  {
    printf("\nCustomer order has been processed.\n%d are being shipped now.\nThe remaining order of %d will be shipped at a later date.\n", stock, order - stock);
  }
  return 0;
}
