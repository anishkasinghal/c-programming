#include <stdio.h>

int main()
{
  // Declare input variables
  int age, day, tickets;
  // Declare output variables
  int price;

  // Get input from user
  printf("\n ========== TICKET COUNTER ========== \n");
  printf("Enter Age: \n");
  scanf("%d", &age);
    // Check for invalid input
    if ((age <= 0) || (age > 110))
    {
      printf("\nInvalid Age Entered!\n");
      return 1;
    }

  printf("Enter day(1-7): \n");
  scanf("%d", &day);
    // Check for invalid input
    if ((day < 1) || (day > 7))
    {
      printf("\n Invalid Day Entered!\n");
      return 1;
    }

  printf("Enter number of tickets: \n");
  scanf("%d", &tickets);
    // Check for invalid input
    if (tickets <= 0) 
    {
      printf("\n Invalid number of tickets entered!\n");
      return 1;
    }

  /* 
    Ticket price:
      Below 13 → ₹150
      13–59 → ₹250
      60+ → ₹180 
  */
  /*
    On Saturday and Sunday, tickets cost 20% more.
  */

  // Calculate the ticket price
  if (day <= 5)
  {
    if (age < 13)
    {
      price = 150;
      printf("Ticket Price = Rs%d\n", price);
      printf("Total Cost = Rs%d\n", price * tickets);
    }
    else if ((age >= 13) && (age <= 59))
    {
      price = 250;
      printf("Ticket Price = Rs%d\n", price);
      printf("Total Cost = Rs%d\n", price * tickets);
    }
    else
    {
      price = 180;
      printf("Ticket Price = Rs%d\n", price);
      printf("Total Cost = Rs%d\n", price * tickets);
    }
  }
  else
  {
    if (age < 13)
    {
      price = 150 + ((150 * 20) / 100); //For the price hike
      printf("Ticket Price = Rs%d\n", price);
      printf("Total Cost = Rs%d\n", price * tickets);
    }
    else if ((age >= 13) && (age <= 59))
    {
      price = 250 + ((250 * 20) / 100); //For the price hike
      printf("Ticket Price = Rs%d\n", price);
      printf("Total Cost = Rs%d\n", price * tickets);
    }
    else
    {
      price = 180 + ((180 * 20) / 100); //For the price hike
      printf("Ticket Price = Rs%d\n", price);
      printf("Total Cost = Rs%d\n", price * tickets);
    }
  }
  return 0;
}