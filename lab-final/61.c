// The LNMIIT is organizing a national-level technical competition. A group of n students has qualified for the final round. The event coordinator needs to perform two tasks:
// Task A – Team Selection: Select r students from the qualified students to form a project team. The order of selection does not matter.
// Task B – Presentation Scheduling (Permutation): Select and arrange students from the same group for r different presentation positions. 
// The order of selection matters because each position has distinct responsibilities. Write a C function to calculate the factorial of any positive integer N. Use this function to do the following:
// a) The number of ways to select r students from n students.
// b) The number of ways to arrange r students from n students.

#include <stdio.h>

// Function declaration
long long factorial(int N);

int main()
{
  int n, r;
  long long combination, permutation;

  // Accept number of students
  printf("Enter the number of qualified students (n): ");
  scanf("%d", &n);

  // Accept number of students to select
  printf("Enter the number of students to select (r): ");
  scanf("%d", &r);

  // Validate input
  if (n < 0 || r < 0 || r > n)
  {
    printf("Invalid input!");
    return 0;
  }

  // Calculate combination
  combination = factorial(n) / (factorial(r) * factorial(n - r));

  // Calculate permutation
  permutation = factorial(n) / factorial(n - r);

  printf("\nNumber of ways to select %d students: %lld", r, combination);
  printf("\nNumber of ways to arrange %d students: %lld", r, permutation);

  return 0;
}

// Function to calculate factorial
long long factorial(int N)
{
  long long fact = 1;
  int i;

  for (i = 1; i <= N; i++)
    fact = fact * i;

  return fact;
}
