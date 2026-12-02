// Write a C program to read N integers into an array and find the maximum absolute difference between two consecutive elements. Display the two elements and their difference

#include <stdio.h>
#include <stdlib.h>

int main()
{
	// Declaring the variables
	int N, i, difference, first, second, maxDifference = 0;
	
	// Taking input 'N' from the user
	printf("\nEnter the number of elements: ");
	scanf("%d", &N);
	
	// Validating the input
	if(N < 2)
	{
		printf("\nAtleast 2 elements are required.");
		return 1;
	}
	
	// Declaring the array
	int original[N];
	
	// Taking array input using a for-loop
	printf("\nEnter the elements: \n");
	for(i = 0; i < N; i++)
	{
		scanf("%d", &original[i]);
	}
	
	// Using for-loop calculating the highest, lowest and difference.
	for(i = 0; i < N-1; i++)
	{
		difference = original[i] - original[i+1];
		difference = abs(difference);
		
		if (difference > maxDifference)
		{
			maxDifference = difference;
			first = original[i];
			second = original[i + 1];
		} // End on inner if-statement
	} // End of outer for-loop
	
	// Displaying the final results
	printf("\n%d and %d", first, second);
	printf("\nDifference = %d\n", maxDifference);
	
	return 0;
}