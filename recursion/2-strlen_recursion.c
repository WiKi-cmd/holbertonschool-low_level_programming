#include "main.h"

/**
* _strlen_recursion - prints the length of a string
* @s: string we want the length of
*
* Return: length of the string
*/
int _strlen_recursion(char *s)
{
	int length = 0;

	if (!s)
		return (0);
	if (*s)
	{
		length++;
		length += _strlen_recursion(s + 1);
	}
	return (length);
}
