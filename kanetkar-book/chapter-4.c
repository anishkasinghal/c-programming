// Write a menu driven program which has following options: 
// 1. Factorial of a number
// 2. Prime or not
// 3. Odd or Even 
// 4. Exit
// Once a menu item is selected the appropriate action should be taken and once this action is finished, the nemu should reappear. Unless the user selects the 'Exit; option the program should continue to run.

// #include <stdio.h>

// int main()
// {
//   // Declaring the required variables
//   int i = 0, num, j, flag, factorial = 1, remainder;

//   while(i != 4)
//   {
//     printf("\n================ MENU ================\n");
//     printf("1 - Factorial of a number\n");
//     printf("2 - Prime or Composite\n");
//     printf("3 - Odd or Even\n");
//     printf("4 - Exit\n");
//     printf("Please enter you choice: ");
//     scanf("%d", &i);

//     // Validating the input
//     if ((i > 4) || (i < 1))
//     {
//       printf("\nInvalid Input- Please enter a valid menu item!\n");
//       continue;
//     }

//     // Using switch statement to run the different cases
//     switch (i)
//     {
//       case 1:
//         printf("\nEnter the desired number: ");
//         scanf("%d", &num);
//         if (num < 0)
//         {
//           printf("\nInvalid Input!\n");
//           break;
//         }
//         if (num == 0)
//         {
//           printf("\nThe factorial of %d is %d.\n", num, factorial);
//         }
//         for (j = 1; j <= num; j++)
//         {
//           factorial = factorial * j;
//         }
//         printf("\nThe factorial of %d is %d.\n", num, factorial);
//         factorial = 1;
//         break;

//       case 2:
//         printf("\nEnter the desired number: ");
//         scanf("%d", &num);
//         flag = 1;
//         if (num < 2)
//         {
//           flag = 0;
//           printf("\nThe number %d is not a prime number.\n", num);
//           break;
//         }
//         while (j < num)
//         {
//           flag = 1;
//           remainder = num % j;
//           if (remainder != 0)
//           {
//             j = j + 1;
//             continue;
//           }
//           else
//           {
//             printf("\nThe number %d is not a Prime number.\n", num);
//             flag = 0;
//             break;
//           }
//         }
//         if (flag == 1)
//         {
//           printf("\nThe number %d is a Prime number.\n", num);
//         }
//         break;

//       case 3:
//         printf("\nEnter the desired number: ");
//         scanf("%d", &num);
//         if (num % 2 == 0)
//         {
//           printf("\nThe given number, %d, is EVEN.\n", num);
//         }
//         else
//         {
//           printf("\nThe given number, %d, is ODD.\n", num);
//         }
//         break;

//       case 4:
//         printf("\nExiting program. Goodbye!\n");
//         break;

//       default:
//         break;
//     }
//   }
//   return 0;
// }


// Write a program to find the grace marks for a student using switch. The user should enter the class obtained by the student and the number of subjects he has failed in. Use the following logic:
// If the student gets first class and the number of subjects he failed in is greater than 3, then he does not any grace. Otherwise the grace is of 5 marks per subject.
// If the student  gets second class and the number of subjects he failed in is greater than 2, then he does not get any grace. Otherwise the grace is of 4 marks per subject.
// If the student gets third class and the number of subjects he failed in is greater than 1, then he does not get any grace. Otherwise the grace is of 5 marks.

#include <stdio.h>

int main()
{
  // Declare the required variables
  int studentClass, totalSubjects, failedSubjects, graceMarks;

  // Taking input from the user
  printf("\nEnter the Students's Class: ");
  scanf("%d", &studentClass);

  // Validating the input
  if ((studentClass < 1) || (studentClass > 3))
  {
    printf("\nInvalid Input - Non-existing class entered!\n");
    return 1;
  }

  printf("\nEnter the total number of subjects: ");
  scanf("%d", &totalSubjects);

  if(totalSubjects <= 0)
  {
    printf("\nInvalid Input (Total Subjects)!");
    return 1;
  }

  printf("\nEnter the total number of failed subjects: ");
  scanf("%d", &failedSubjects);

  if((failedSubjects < 0) || (failedSubjects >= totalSubjects))
  {
    printf("\nInvalid Input (Failed Subjects)!");
    return 1;
  }

  // Using switch statement
  switch (studentClass)
  {
    case 1:
      if(failedSubjects > 3)
      {
        graceMarks = 0;
      }
      else
      {
        graceMarks = 5 * failedSubjects;
      }
      break;
    
    case 2:
      if(failedSubjects > 2)
      {
        graceMarks = 0;
      }
      else
      {
        graceMarks = 4 * failedSubjects;
      }
      break;

    case 3:
      if(failedSubjects > 1)
      {
        graceMarks = 0;
      }
      else
      {
        graceMarks = 5 * failedSubjects;
      }
      break;

    default:
      break;
  }

  printf("\nThe total number of Grace Marks is: %d\n", graceMarks);

  return 0;
}