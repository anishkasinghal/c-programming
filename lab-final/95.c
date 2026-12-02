// Create below mentioned Student database: -
// Std_ID First_Name Last_Name CGPA
// 12 Harsh Sharma 8.5
// 23 Pradeep Jain 6.4
// 30 Ramesh Kumar 7.9
// 12 Jitesh Tiwari 7.6
// 46 Jay Chand 9.5
// 67 Rahul Sharma 4.6
// 55 Deepak Lodhi 6.7
// Write a C program that perform following operations on the above database:
// a) Print student information (all field) whose CGPA >=8.
// b) Print all student ID whose Last name is “Sharma”.
// c) Print student First name whose ID’s are same.

#include <stdio.h>
#include <string.h>

struct Student
{
  int Std_ID;
  char First_Name[50];
  char Last_Name[50];
  float CGPA;
};

int main()
{
  struct Student s[7] = {
    {12, "Harsh", "Sharma", 8.5},
    {23, "Pradeep", "Jain", 6.4},
    {30, "Ramesh", "Kumar", 7.9},
    {12, "Jitesh", "Tiwari", 7.6},
    {46, "Jay", "Chand", 9.5},
    {67, "Rahul", "Sharma", 4.6},
    {55, "Deepak", "Lodhi", 6.7}
  };

  int i, j;

  // a) Display students whose CGPA >= 8
  printf("\nStudents with CGPA >= 8:\n");

  for (i = 0; i < 7; i++)
  {
    if (s[i].CGPA >= 8)
    {
      printf("%d\t%s\t%s\t%.1f\n",
            s[i].Std_ID,
            s[i].First_Name,
            s[i].Last_Name,
            s[i].CGPA);
    }
  }

  // b) Display student IDs whose last name is Sharma
  printf("\nStudent IDs with last name Sharma:\n");

  for (i = 0; i < 7; i++)
  {
    if (strcmp(s[i].Last_Name, "Sharma") == 0)
      printf("%d\n", s[i].Std_ID);
  }

  // c) Display first names of students with same IDs
  printf("\nFirst names of students with same IDs:\n");

  for (i = 0; i < 7; i++)
  {
    for (j = i + 1; j < 7; j++)
    {
      if (s[i].Std_ID == s[j].Std_ID)
      {
        printf("%s and %s\n", s[i].First_Name, s[j].First_Name);
      }
    }
  }

  return 0;
}
