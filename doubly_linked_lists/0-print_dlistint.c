#include "lists.h"

/**
* print_dlistint - prints all elements of a dlistint_t list
* @h: pointer to the list which we want the elements printed
*
* Return: number of nodes of the list
*/
size_t print_dlistint(const dlistint_t *h)
{
	size_t nb_nodes = 0;

	while (h)
	{
		printf("%d\n", h->n);
		nb_nodes++;
		h = h->next;
	}
	return (nb_nodes);
}
