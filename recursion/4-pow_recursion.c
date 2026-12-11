#include "main.h"

/**
* _pow_recursion - calculate the value of an integer to the power of another
* @x: number we want raised
* @y: power we raise x to
*
* Return: x to the power of y or -1 if y is negative
*/
int _pow_recursion(int x, int y)
{
	if (y < 0)
		return (-1);
	if (y == 0)
		return (1);
	return (x * _pow_recursion(x, y - 1));
}
