#include "lists.h"

/**
* dlistint_len - returns the number of elements in a dlistint_t list
* @h: pointer to the list
*
* Return: number of elements of the list
*/
size_t dlistint_len(const dlistint_t *h)
{
	size_t nb_nodes = 0;

	while (h)
	{
		nb_nodes++;
		h = h->next;
	}
	return (nb_nodes);
}
