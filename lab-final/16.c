// Write a C program to read N integers into a one-dimensional array and find all triplets of consecutive elements where x[i] is local maximum: x[i] is local maximum if it is greater than both its neighbouring elements: For every such triplet, display the three elements and finally display the total number of such triplets present in the array.

#include <stdio.h>

int main()
{
	// Declaring the variables
	int N, i, count = 0;
	
	// Taking input 'N' from user
	printf("\nEnter the number of elements: ");
	scanf("%d", &N);
	
	// Validating the input
	if (N < 3)
	{
		printf("\nMinimum no. of elemnts is THREE.\n");
		return 1;
	}
	
	// Declaring the array
	int original[N];
	
	// Taking array element input using for-loop
	printf("\nEnter the elements: \n");
	for (i = 0; i < N; i++)
	{
		scanf("%d", &original[i]);
	}
	
	// Checking for triplets
	for(i = 1; i < N - 1; i++)
	{
		if((original[i] > original[i-1]) && (original[i] > original[i+1]))
		{
			count++;
			printf("\nTriplet %d: %d, %d, %d", count, original[i-1], original[i], original[i+1]); 
		}
	} // End of for-loop
	
	// Printing total no. of triplets
	printf("\nNumber of such triplets = %d\n", count);
	
	return 0;
}