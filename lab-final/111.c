// Write a C program using a structure named Consumer containing: Consumer ID, Consumer Name, Units Consumed, Bill Amount
// Requirements:
// 1. Accept consumer details at runtime.
// 2. Display the following menu using switch-case:
// a) Enter Consumer Details
// b) Calculate Electricity Bill
// c) Display Bill
// d) Exit
// 3. Calculate the bill according to the following rates:
// Units Consumed Rate per Unit
// First 100 units Rs. 2
// Next 100 units Rs. 4
// Above 200 units Rs. 6
// 4. Add a fixed meter charge of Rs. 100.
// 5. Display the consumer details and final bill.
// 6. Repeat the menu until the user selects Exit.

#include <stdio.h>

struct Consumer
{
  int consumerID;
  char consumerName[50];
  float unitsConsumed;
  float billAmount;
};

int main()
{
  struct Consumer c;
  int choice, detailsEntered = 0, billCalculated = 0;

  do
  {
    printf("\n===== ELECTRICITY BILL MENU =====\n");
    printf("1. Enter Consumer Details\n");
    printf("2. Calculate Electricity Bill\n");
    printf("3. Display Bill\n");
    printf("4. Exit\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
      case 1:
        printf("\nEnter Consumer ID: ");
        scanf("%d", &c.consumerID);

        printf("Enter Consumer Name: ");
        scanf(" %[^\n]", c.consumerName);

        printf("Enter Units Consumed: ");
        scanf("%f", &c.unitsConsumed);

        c.billAmount = 0;
        detailsEntered = 1;
        billCalculated = 0;

        printf("\nConsumer details entered successfully!\n");
        break;

      case 2:
        if (detailsEntered == 0)
        {
          printf("\nPlease enter consumer details first!\n");
        }
        else
        {
          if (c.unitsConsumed <= 100)
          {
            c.billAmount = c.unitsConsumed * 2;
          }
          else if (c.unitsConsumed <= 200)
          {
            c.billAmount = (100 * 2) + (c.unitsConsumed - 100) * 4;
          }
          else
          {
            c.billAmount = (100 * 2) + (100 * 4) + (c.unitsConsumed - 200) * 6;
          }

          c.billAmount += 100;  // Fixed meter charge

          billCalculated = 1;

          printf("\nElectricity bill calculated successfully!\n");
        }
        break;

      case 3:
        if (detailsEntered == 0)
        {
          printf("\nPlease enter consumer details first!\n");
        }
        else if (billCalculated == 0)
        {
          printf("\nPlease calculate the bill first!\n");
        }
        else
        {
          printf("\n===== ELECTRICITY BILL =====\n");
          printf("Consumer ID: %d\n", c.consumerID);
          printf("Consumer Name: %s\n", c.consumerName);
          printf("Units Consumed: %.2f\n", c.unitsConsumed);
          printf("Bill Amount: Rs. %.2f\n", c.billAmount);
        }
        break;

      case 4:
        printf("\nExiting program...\n");
        break;

      default:
        printf("\nInvalid choice!\n");
    }

  } while (choice != 4);

  return 0;
}