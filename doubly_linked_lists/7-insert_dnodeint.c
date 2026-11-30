#include "lists.h"

/**
* insert_dnodeint_at_index - inserts node at given position in dlistint_t list
* @h: pointer to the start of the list
* @idx: index at which we want the node
* @n: element of the new node
*
* Return: pointer to the new node or NULL if it failed
*/
dlistint_t *insert_dnodeint_at_index(dlistint_t **h, unsigned int idx, int n)
{
	dlistint_t *new;
	dlistint_t *prev;
	unsigned int i;

	if (h == NULL)
		return (NULL);

	if (idx == 0)
	{
		new = malloc(sizeof(dlistint_t));
		if (new == NULL)
			return (NULL);
		new->n = n;
		new->prev = NULL;
		new->next = *h;
		if (*h != NULL)
			(*h)->prev = new;
		*h = new;
		return (new);
	}

	prev = *h;
	for (i = 0; prev != NULL && i < idx - 1; i++)
		prev = prev->next;
	if (prev == NULL)
		return (NULL);

	new = malloc(sizeof(dlistint_t));
	if (new == NULL)
		return (NULL);
	new->n = n;
	new->prev = prev;
	new->next = prev->next;
	if (prev->next != NULL)
		prev->next->prev = new;
	prev->next = new;
	return (new);
}
