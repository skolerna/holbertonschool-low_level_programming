#include "lists.h"
#include <stdlib.h>

/**
 * add_dnodeint_end - Adds a node at the end
 * @head: Pointer to the head pointer
 * @n: Value of the new node
 *
 * Return: Address of the new node, or NULL
 */
dlistint_t *add_dnodeint_end(dlistint_t **head, const int n)
{
	dlistint_t *new;
	dlistint_t *current;

	new = malloc(sizeof(dlistint_t));
	if (new == NULL)
		return (NULL);

	new->n = n;
	new->prev = NULL;
	new->next = NULL;

	current = *head;

	if (*head == NULL)
	{
		*head = new;
		return (new);
	}

	while (current->next != NULL)
	{
		current = current->next;
	}
	current->next = new;
	new->prev = current;

	return (new);
}
