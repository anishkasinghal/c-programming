// Rahul and dev want to communicate with each other. For secure communication between them they have decided to use the encryption technique to encrypt the message. They have encrypted (12) 10 as (1100) 2 . Write a C program using function which support the encryption process of the given scenario.

#include <stdio.h>

// Function declaration
void encrypt(int n);

int main()
{
  int n;

  printf("Enter the number to encrypt: ");
  scanf("%d", &n);

  printf("Encrypted message (Binary): ");
  encrypt(n);

  return 0;
}

// Function to convert decimal to binary
void encrypt(int n)
{
  int binary[32], i = 0, j;

  if (n == 0)
  {
    printf("0");
    return;
  }

  while (n > 0)
  {
    binary[i] = n % 2;
    n = n / 2;
    i++;
  }

  // Print the binary digits in reverse order
  for (j = i - 1; j >= 0; j--)
    printf("%d", binary[j]);
}
