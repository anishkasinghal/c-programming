#include <stdio.h>

int main()
{
  // Declare the variables
  float marks1, marks2, marks3;
  float average;

  // Get marks input from user
  printf("Enter marks for Subject 1: \n");
  scanf("%f", &marks1);
  // Check in case invalid marks were entered
  if ((marks1 < 0) || (marks1 > 100))
  {
    printf("Invalid Marks Entered!!");
    return 1;
  }

  printf("Enter marks for Subject 2: \n");
  scanf("%f", &marks2);
  // Check in case invalid marks were entered
  if ((marks2 < 0) || (marks2 > 100))
  {
    printf("Invalid Marks Entered!!");
    return 1;
  }

  printf("Enter marks for Subject 3: \n");
  scanf("%f", &marks3);
  // Check in case invalid marks were entered
  if ((marks3 < 0) || (marks3 > 100))
  {
    printf("Invalid Marks Entered!!");
    return 1;
  }

  // Calculate Average Marks
  average = (marks1 + marks2 + marks3) / 3;

  // Check If Student PASSED or FAILED
  if ((marks1 >= 40) && (marks2 >= 40) && (marks3 >= 40))
  {
    printf("Result : PASSED \n");
    printf("Average: %.2f\n", average);
  }

  else
  {
    printf("Result : FAILED \n");
  }

  return 0;
}