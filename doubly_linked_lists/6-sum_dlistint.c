#include "lists.h"

/**
* sum_dlistint - adds all elements of a dlistint_t list
* @head: pointer to the strat of the list
*
* Return: sum of all elements of the list or 0 if list is empty
*/
int sum_dlistint(dlistint_t *head)
{
	int sum = 0;

	if (head == NULL)
		return (0);
	while (head)
	{
		sum += head->n;
		head = head->next;
	}
	return (sum);
}
