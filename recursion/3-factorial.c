#include "main.h"

/**
* factorial - calculates factorial of a given number
*@n: number we want to calculate the factorial of
*
* Return: factorial of a number or -1 if said number is negative
*/
int factorial(int n)
{

	if (n < 0)
		return (-1);
	if (n == 0)
		return (1);
	return (n * factorial(n - 1));
}
