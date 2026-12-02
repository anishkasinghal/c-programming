// Create below mentioned Employee database: -
// Emp_ID Emp_Name Emp_Salary Emp_State
// 231 A P 10000 R
// 213 V P 25000 D
// 254 R S 32400 O
// 264 B T 12540.25 B
// 123 A S 55241.235 R
// 213 L N 14785 P
// 222 M K 20546.95 G
// Write a C program that perform following operations on the above database:
// a) Display employee information (all field) whose state is “R”.
// b) Display employee information whose Salary is highest.
// c) Display Common ID Employee information.

#include <stdio.h>

struct Employee
{
  int Emp_ID;
  char Emp_Name[50];
  float Emp_Salary;
  char Emp_State;
};

int main()
{
  struct Employee e[7] = {
    {231, "A P", 10000, 'R'},
    {213, "V P", 25000, 'D'},
    {254, "R S", 32400, 'O'},
    {264, "B T", 12540.25, 'B'},
    {123, "A S", 55241.235, 'R'},
    {213, "L N", 14785, 'P'},
    {222, "M K", 20546.95, 'G'}
  };

  int i, j, maxIndex = 0;

  // a) Display employees whose state is R
  printf("\nEmployees whose state is R:\n");

  for (i = 0; i < 7; i++)
  {
    if (e[i].Emp_State == 'R')
    {
      printf("%d\t%s\t%.2f\t%c\n",
            e[i].Emp_ID,
            e[i].Emp_Name,
            e[i].Emp_Salary,
            e[i].Emp_State);
    }
  }

  // b) Display employee with the highest salary
  for (i = 1; i < 7; i++)
  {
    if (e[i].Emp_Salary > e[maxIndex].Emp_Salary)
      maxIndex = i;
  }

  printf("\nEmployee with the highest salary:\n");
  printf("%d\t%s\t%.2f\t%c\n",
        e[maxIndex].Emp_ID,
        e[maxIndex].Emp_Name,
        e[maxIndex].Emp_Salary,
        e[maxIndex].Emp_State);

  // c) Display employees with common IDs
  printf("\nEmployees with common IDs:\n");

  for (i = 0; i < 7; i++)
  {
    for (j = i + 1; j < 7; j++)
    {
      if (e[i].Emp_ID == e[j].Emp_ID)
      {
        printf("%d\t%s\t%.2f\t%c\n",
              e[i].Emp_ID,
              e[i].Emp_Name,
              e[i].Emp_Salary,
              e[i].Emp_State);

        printf("%d\t%s\t%.2f\t%c\n",
              e[j].Emp_ID,
              e[j].Emp_Name,
              e[j].Emp_Salary,
              e[j].Emp_State);
      }
    }
  }

  return 0;
}