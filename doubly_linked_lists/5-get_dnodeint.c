#include "lists.h"

/**
* get_dnodeint_at_index - returns the nth node of a dlistint_t list
* @head: pointer to first element of the list
* @index: index of the node we want
*
* Return: nth node pointer or NULL if the node doesn't exist
*/
dlistint_t *get_dnodeint_at_index(dlistint_t *head, unsigned int index)
{
	unsigned int i = 0;

	if (head == NULL)
		return (NULL);
	while (i < index)
	{
		if (head->next == NULL)
			return (NULL);

		head = head->next;
		i++;
	}
	return (head);
}
