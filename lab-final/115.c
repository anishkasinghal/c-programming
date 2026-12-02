// Write a C program using structures to manage the academic records of students in a class.
// a. Define a structure Student containing roll number, name, and marks in five subjects.
// b. Accept details of N students.
// c. Calculate the total marks, percentage, and grade of each student.
// d. Display student records in descending order of percentage.
// e. Identify and display the student with the highest percentage and students who have failed in at least one subject.
// Calculate the average marks obtained by the class in each subject.

#include <stdio.h>

#define MAX 100
#define SUBJECTS 5

struct Student
{
  int rollNo;
  char name[50];
  float marks[SUBJECTS];
  float total;
  float percentage;
  char grade;
  int failed;
};

void calculateResults(struct Student s[], int n);
void sortStudents(struct Student s[], int n);
void displayStudents(struct Student s[], int n);
void displayFailedStudents(struct Student s[], int n);
void calculateClassAverage(struct Student s[], int n);

int main()
{
  struct Student s[MAX];
  int n, i, j;

  printf("Enter the number of students: ");
  scanf("%d", &n);

  if (n <= 0 || n > MAX)
  {
    printf("\nInvalid number of students!\n");
    return 0;
  }

  // Accept student details
  for (i = 0; i < n; i++)
  {
    printf("\n--- Student %d ---\n", i + 1);

    printf("Enter Roll Number: ");
    scanf("%d", &s[i].rollNo);

    printf("Enter Name: ");
    scanf(" %[^\n]", s[i].name);

    printf("Enter marks in five subjects:\n");

    for (j = 0; j < SUBJECTS; j++)
    {
      printf("Subject %d: ", j + 1);
      scanf("%f", &s[i].marks[j]);
    }
  }

  // Calculate total, percentage and grade
  calculateResults(s, n);

  // Sort students in descending order of percentage
  sortStudents(s, n);

  // Display sorted records
  printf("\n===== STUDENT RECORDS =====\n");
  displayStudents(s, n);

  // Display topper
  printf("\n===== TOPPER =====\n");
  printf("Roll Number: %d\n", s[0].rollNo);
  printf("Name: %s\n", s[0].name);
  printf("Percentage: %.2f%%\n", s[0].percentage);
  printf("Grade: %c\n", s[0].grade);

  // Display failed students
  displayFailedStudents(s, n);

  // Display subject-wise class averages
  calculateClassAverage(s, n);

  return 0;
}

// Function to calculate total, percentage and grade
void calculateResults(struct Student s[], int n)
{
  int i, j;

  for (i = 0; i < n; i++)
  {
    s[i].total = 0;
    s[i].failed = 0;

    for (j = 0; j < SUBJECTS; j++)
    {
      s[i].total += s[i].marks[j];

      if (s[i].marks[j] < 40)
        s[i].failed = 1;
    }

    s[i].percentage = s[i].total / SUBJECTS;

    if (s[i].percentage >= 90)
      s[i].grade = 'A';
    else if (s[i].percentage >= 80)
      s[i].grade = 'B';
    else if (s[i].percentage >= 70)
      s[i].grade = 'C';
    else if (s[i].percentage >= 60)
      s[i].grade = 'D';
    else if (s[i].percentage >= 50)
      s[i].grade = 'E';
    else
      s[i].grade = 'F';
  }
}

// Function to sort students in descending order of percentage
void sortStudents(struct Student s[], int n)
{
  struct Student temp;
  int i, j;

  for (i = 0; i < n - 1; i++)
  {
    for (j = 0; j < n - i - 1; j++)
    {
      if (s[j].percentage < s[j + 1].percentage)
      {
        temp = s[j];
        s[j] = s[j + 1];
        s[j + 1] = temp;
      }
    }
  }
}

// Function to display student records
void displayStudents(struct Student s[], int n)
{
  int i, j;

  for (i = 0; i < n; i++)
  {
    printf("\nRoll Number: %d\n", s[i].rollNo);
    printf("Name: %s\n", s[i].name);

    printf("Marks: ");
    for (j = 0; j < SUBJECTS; j++)
      printf("%.2f ", s[i].marks[j]);

    printf("\nTotal: %.2f", s[i].total);
    printf("\nPercentage: %.2f%%", s[i].percentage);
    printf("\nGrade: %c\n", s[i].grade);
  }
}

// Function to display students who failed in at least one subject
void displayFailedStudents(struct Student s[], int n)
{
  int i, found = 0;

  printf("\n===== STUDENTS WHO FAILED IN AT LEAST ONE SUBJECT =====\n");

  for (i = 0; i < n; i++)
  {
    if (s[i].failed == 1)
    {
      printf("\nRoll Number: %d", s[i].rollNo);
      printf("\nName: %s", s[i].name);
      printf("\nPercentage: %.2f%%\n", s[i].percentage);

      found = 1;
    }
  }

  if (found == 0)
    printf("\nNo students failed in any subject.\n");
}

// Function to calculate class average in each subject
void calculateClassAverage(struct Student s[], int n)
{
  float sum[SUBJECTS] = {0};
  int i, j;

  for (i = 0; i < n; i++)
  {
    for (j = 0; j < SUBJECTS; j++)
    {
      sum[j] += s[i].marks[j];
    }
  }

  printf("\n===== CLASS AVERAGE IN EACH SUBJECT =====\n");

  for (j = 0; j < SUBJECTS; j++)
  {
    printf("Subject %d Average: %.2f\n", j + 1, sum[j] / n);
  }
}
