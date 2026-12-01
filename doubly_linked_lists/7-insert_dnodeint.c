#include "lists.h"
#include <stdlib.h>

/**
 * insert_dnodeint_at_index - Inserts node at given index
 * @h: Pointer to the head pinter
 * @idx: Index where the new node is inserted
 * @n: Value of the node
 *
 * Return: Address of the node, or NULL
 */
dlistint_t *insert_dnodeint_at_index(dlistint_t **h, unsigned int idx, int n)
{
	unsigned int i = 0;
	dlistint_t *current;
	dlistint_t *new;

	if (idx == 0)
	{
		return (add_dnodeint(h, n));
	}
	current = *h;

	while (current != NULL && i < idx)
	{
		current = current->next;
		i++;
	}
	if (i != idx)
	{
		return (NULL);
	}
	if (current == NULL)
	{
		return (add_dnodeint_end(h, n));
	}

	new = malloc(sizeof(dlistint_t));

	if (new == NULL)
	{
		return (NULL);
	}

	new->n = n;
	new->next = current;
	new->prev = current->prev;

	current->prev = new;
	new->prev->next = new;

	return (new);
}
