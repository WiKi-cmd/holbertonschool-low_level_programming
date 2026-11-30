#include "lists.h"

/**
* insert_dnodeint_at_index - inserts node at given position in dlistint_t list
* @h: pointet to the start of the list
* @idx: index at which we want the node
* @n: element of the new node
*
* Return: pointer to the new node or NULL if it failed
*/
dlistint_t *insert_dnodeint_at_index(dlistint_t **h, unsigned int idx, int n)
{
	dlistint_t *new;
	dlistint_t *prev;
	dlistint_t *next;
	unsigned int i = 0;

	if (h == NULL)
		return (NULL);
	new = malloc(sizeof(dlistint_t));
	if (new == NULL)
		return (NULL);
	new->n = n;
	if (*h == NULL)
	{
		free(new);
		return (NULL);
	}
	prev = *h;
	while (i < idx - 1)
	{
		if (prev->next == NULL)
			return (NULL);

		prev = prev->next;
		i++;
	}
	next = prev->next;
	new->prev = prev;
	new->next = next;
	prev->next = new;
	next->prev = new;
	return (new);
}
