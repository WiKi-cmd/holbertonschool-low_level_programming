#include "main.h"

/**
* sqrt_helper - looks for square root of a number if it exists
* @i: number we test to know if it is the natural square root of n
* @n: number we want te natural square root of
*
* Return: the natural square root of n or -1 if n has none
*/
int sqrt_helper(int i, int n)
{
	if (i * i > n)
		return (-1);
	else if (i * i == n)
		return (i);
	else
		return (sqrt_helper(i + 1, n));
}
/**
* _sqrt_recursion - returns the natural square root of a number
* @n: number we want the natural square root of
*
* Return: natural square root of n or -1 if n has no natural square root
*/
int _sqrt_recursion(int n)
{
	return (sqrt_helper(1, n));
}
