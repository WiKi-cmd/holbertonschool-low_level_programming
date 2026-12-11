#include "main.h"
/**
* prime_helper - checks if a number divides cleanly another
* @i: divisor
* @n: number we divide
*
* Return: 1 if it doesn't divide cleanly otherwise 0
*/
int prime_helper(int i, int n)
{
	if (!(n % i) && i != n)
		return (0);
	if (i + 1 < n)
		return (prime_helper(i + 1, n));
	else
		return (1);
}
/**
* is_prime_number - checks if a number is a prime number
* @n: the number we check
*
* Return: 1 if n is a prime number otherwise 0
*/
int is_prime_number(int n)
{
	if (n <= 1)
		return (0);
	return (prime_helper(2, n));
}
