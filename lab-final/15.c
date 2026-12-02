// Write a C program to read N integers and rotate the array right by K positions without using using a second array

#include <stdio.h>

int main()
{
	// Declaring the variables
	int a, b, c, K, N, temporary;
	
	// Take input 'N' from the user
	printf("\nEnter the number of terms in array: ");
	scanf("%d", &N);
	
	// Validating the input
	if(N <= 0)
	{
		printf("\nInvalid Input!\n");
		return 1;
	}
	
	// Declaring the array
	int original[N];
	
	// Take input 'K' from the user
	printf("\nEnter K: ");
	scanf("%d", &K);
	
	// Validating the input
	if(K < 0)
	{
		printf("\nInvalid Input!\n");
		return 1;
	}
	
	// Run a for-loop to get the array inputs
	printf("\nEnter the numbers: \n");
	for(a = 0; a < N; a++)
	{
		scanf("%d", &original[a]);
	}
	
	// Printing the array using another for-loop
	for(a = 0; a < N; a++)
	{
		printf("%d  ", original[a]);
	}
	printf("\n");
	
	// Running nested-for to shift the array
	for(b = 1; b <= K; b++)
	{
		temporary = original[N - 1];
		for(c = N - 1; c > 0; c--)
		{
			original[c] = original[c - 1];
		} // End of the inner for-loop
		original[0] = temporary;
	} // End of the outer for-loop
	
	// Printing the array using another for-loop
	for(a = 0; a < N; a++)
	{
		printf("%d  ", original[a]);
	}
	printf("\n");
	
	return 0;
}