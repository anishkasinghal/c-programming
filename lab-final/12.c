// Calculate ln(x) without using log(). Use ln(x) = 2[z + z³/3 + z⁵/5 + z⁷/7 + …]
// where z = (x−1)/(x+1).

#include <stdio.h>

int main()
{
	// Declaring Variables
	double x, z, term, sum;
	int i, j;
	
	// Taking input from user
	printf("\nEnter x: ");
	scanf("%lf", &x);
	
	// Validating input
	if(x <= 0)
	{
		printf("\nInvalid Input!\n");
		return 1;
	}
	
	// Calculating and Displaying the result
	z = (x - 1.0) / (x + 1.0);
	
	sum = 0.0;
	
	for(i=1; i <= 19; i = i + 2)
	{
		term = 1.0;
		for(j = 1; j <= i; j++)
		{
			term = term * z;
		}
		
		sum = sum + term / i;
	}
	
	sum = 2.0 * sum;
	
	printf("ln(%.2f) = %lf\n", x, sum);
	
	return 0;
}