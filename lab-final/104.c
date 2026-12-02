// Write a menu driven C program using structures to manage student details such as roll number, name, course, and marks. Below given is the menu.
// 1. Add student
// 2. Search student
// 3. Remove student
// 4. Exit

#include <stdio.h>

#define MAX 100

struct Student
{
  int rollNumber;
  char name[50];
  char course[50];
  float marks;
};

// Function prototypes
void addStudent(struct Student s[], int *n);
void searchStudent(struct Student s[], int n);
void removeStudent(struct Student s[], int *n);
int findStudent(struct Student s[], int n, int roll);

int main()
{
  struct Student s[MAX];
  int n = 0;
  int choice;

  do
  {
    printf("\n========== STUDENT MANAGEMENT SYSTEM ==========\n");
    printf("\n1. Add Student");
    printf("\n2. Search Student");
    printf("\n3. Remove Student");
    printf("\n4. Exit");

    printf("\n\nEnter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
      case 1:
        addStudent(s, &n);
        break;

      case 2:
        searchStudent(s, n);
        break;

      case 3:
        removeStudent(s, &n);
        break;

      case 4:
        printf("\nExiting the program...");
        break;

      default:
        printf("\nInvalid choice! Please try again.");
    }

  } while (choice != 4);

  return 0;
}

// Function to find a student using roll number
int findStudent(struct Student s[], int n, int roll)
{
  int i;

  for (i = 0; i < n; i++)
  {
    if (s[i].rollNumber == roll)
      return i;
  }

  return -1;
}

// Function to add a student
void addStudent(struct Student s[], int *n)
{
  int roll;

  if (*n >= MAX)
  {
    printf("\nStudent database is full!");
    return;
  }

  printf("\nEnter Roll Number: ");
  scanf("%d", &roll);

  // Check for duplicate roll number
  if (findStudent(s, *n, roll) != -1)
  {
    printf("\nStudent with this roll number already exists!");
    return;
  }

  s[*n].rollNumber = roll;

  printf("Enter Name: ");
  scanf(" %[^\n]", s[*n].name);

  printf("Enter Course: ");
  scanf(" %[^\n]", s[*n].course);

  printf("Enter Marks: ");
  scanf("%f", &s[*n].marks);

  (*n)++;

  printf("\nStudent added successfully!");
}

// Function to search for a student
void searchStudent(struct Student s[], int n)
{
  int roll, index;

  if (n == 0)
  {
    printf("\nNo student records available!");
    return;
  }

  printf("\nEnter Roll Number to search: ");
  scanf("%d", &roll);

  index = findStudent(s, n, roll);

  if (index == -1)
  {
    printf("\nStudent not found!");
  }
  else
  {
    printf("\nStudent Found!");

    printf("\nRoll Number: %d", s[index].rollNumber);
    printf("\nName: %s", s[index].name);
    printf("\nCourse: %s", s[index].course);
    printf("\nMarks: %.2f\n", s[index].marks);
  }
}

// Function to remove a student
void removeStudent(struct Student s[], int *n)
{
  int roll, index, i;

  if (*n == 0)
  {
    printf("\nNo student records available!");
    return;
  }

  printf("\nEnter Roll Number to remove: ");
  scanf("%d", &roll);

  index = findStudent(s, *n, roll);

  if (index == -1)
  {
    printf("\nStudent not found!");
    return;
  }

  // Shift the remaining records to the left
  for (i = index; i < *n - 1; i++)
  {
    s[i] = s[i + 1];
  }

  (*n)--;

  printf("\nStudent removed successfully!");
}