// Develop a student record management system using file handling in C. 
// a. Define a structure Student containing roll number, name, and percentage.
// b. Store student records in a file.
// c. Add a new student record and display all student records.
// d. Search for a student using roll number and update the percentage of a student.
// Ensure that existing records are not lost when new records are added.
// Additional: Define equivalent struct and union data types for Patient and Student (Q1 and Q2), containing the same members. Write a program to demonstrate storing and accessing individual members of both data types. Use the sizeof() operator to compare the memory occupied by the corresponding structures and unions.


#include <stdio.h>
#include <stdlib.h>

struct Student {
  int rollNo;
  char name[50];
  float percentage;
};

void addStudent();
void displayStudents();
void searchAndUpdate();

int main()
{
  int choice;

  do {
    printf("\n===== STUDENT RECORD MANAGEMENT =====\n");
    printf("1. Add Student Record\n");
    printf("2. Display All Student Records\n");
    printf("3. Search and Update Percentage\n");
    printf("4. Exit\n");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch (choice) {
      case 1:
        addStudent();
        break;

      case 2:
        displayStudents();
        break;

      case 3:
        searchAndUpdate();
        break;

      case 4:
        printf("\nExiting program...\n");
        break;

      default:
        printf("\nInvalid choice! Please try again.\n");
    }

  } while (choice != 4);

  return 0;
}

// Function to add a new student record
void addStudent()
{
  struct Student s;
  FILE *fp;

  fp = fopen("students.dat", "ab");

  if (fp == NULL) {
    printf("\nError opening file!\n");
    return;
  }

  printf("\nEnter Roll Number: ");
  scanf("%d", &s.rollNo);

  printf("Enter Name: ");
  scanf(" %[^\n]", s.name);

  printf("Enter Percentage: ");
  scanf("%f", &s.percentage);

  fwrite(&s, sizeof(struct Student), 1, fp);

  fclose(fp);

  printf("\nStudent record added successfully!\n");
}

// Function to display all student records
void displayStudents()
{
  struct Student s;
  FILE *fp;

  fp = fopen("students.dat", "rb");

  if (fp == NULL) {
    printf("\nNo student records found!\n");
    return;
  }

  printf("\n===== STUDENT RECORDS =====\n");

  while (fread(&s, sizeof(struct Student), 1, fp) == 1) {
    printf("\nRoll Number: %d", s.rollNo);
    printf("\nName: %s", s.name);
    printf("\nPercentage: %.2f%%\n", s.percentage);
  }

  fclose(fp);
}

// Function to search and update a student's percentage
void searchAndUpdate()
{
  struct Student s;
  FILE *fp;
  int roll, found = 0;

  fp = fopen("students.dat", "rb+");

  if (fp == NULL) {
    printf("\nNo student records found!\n");
    return;
  }

  printf("\nEnter Roll Number to search: ");
  scanf("%d", &roll);

  while (fread(&s, sizeof(struct Student), 1, fp) == 1) {
    if (s.rollNo == roll) {
      found = 1;

      printf("\nStudent Found!");
      printf("\nRoll Number: %d", s.rollNo);
      printf("\nName: %s", s.name);
      printf("\nCurrent Percentage: %.2f%%", s.percentage);

      printf("\nEnter Updated Percentage: ");
      scanf("%f", &s.percentage);

      fseek(fp, -sizeof(struct Student), SEEK_CUR);

      fwrite(&s, sizeof(struct Student), 1, fp);

      printf("\nPercentage updated successfully!\n");

      break;
    }
  }

  if (found == 0) {
    printf("\nStudent with Roll Number %d not found!\n", roll);
  }

  fclose(fp);
}
