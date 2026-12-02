// Write a C program to check whether a given number is an Armstrong number or not. An Armstrong number (also called a narcissistic number) is a number that is equal to the sum of its digits, with each digit raised to the power of the number of digits. Example: 153 is an Armstrong number because 153 has 3 digits: 1 3 +5 3 +3 3 =1+125+27=153

#include <stdio.h>
#include <math.h>

int main()
{
  // Declare the required variables
  int num, original, digit, sum = 0, noOfDigits = 0, power, i;
  
  // Taking input from user
  printf("Enter a number: ");
  scanf("%d", &num);
  
  // Validate the input
  if(num < 0)
  {
    printf("Invalid Input!\n");
    return 1;
  }
  
  // Keep a copy of the original number
  original = num;
  
  // Count the number of digits
  if (num == 0)
  {
    noOfDigits = 1;
    sum = 0;
  }
  else
  {
    while (num != 0)
    {
      num = num / 10;
      noOfDigits++;
    }  // End of while loop
  }  // End of if-else statement
  
  // Reassigning the value of n
  num = original;
  
  // Using while loop to create the 'sum'
  while (num != 0)
  {
    digit = num % 10;

    // Calculating power
    power = pow(digit, noOfDigits);
    
    sum = sum + power;
    num = num / 10;
  }  //End of while-loop
  
  // Checking if number is Armstrong
  if (sum == original)
  {
    printf("\n%d is an Armstrong number.\n", original);
  }
  else
  {
    printf("\n%d is not an Armstrong number.\n", original);
  }
  
  return 0;
}