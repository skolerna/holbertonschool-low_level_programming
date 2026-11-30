#include "lists.h"

/**
 * dlistint_len - Counts the nodes of a doubly linked list
 * @h: Pointer to the first node
 *
 * Return: Number of nodes
 */
size_t dlistint_len(const dlistint_t *h)
{
	size_t count = 0;

	while (h != NULL)
	{
		h = h->next;
		count++;
	}
	return (count);
}
