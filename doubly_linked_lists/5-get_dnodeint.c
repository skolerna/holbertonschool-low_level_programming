#include "lists.h"
#include <stdlib.h>

/**
 * get_dnodeint_at_index - Returns the node at a given index
 * @head: Pointer to the first node
 * @index: Index of the requested node
 *
 * Return: Address of the node, or NULL
 */
dlistint_t *get_dnodeint_at_index(dlistint_t *head, unsigned int index)
{
	unsigned int i = 0;

	while (head != NULL)
	{
		if (i == index)
			return (head);

		head = head->next;
		i++;
	}

	return (NULL);
}
