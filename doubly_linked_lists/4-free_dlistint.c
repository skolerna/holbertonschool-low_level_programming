#include "lists.h"
#include <stdlib.h>

/**
 * free_dlistint - Frees all nodes
 * @head: Pointer to the head pointer
 *
 */
void free_dlistint(dlistint_t *head)
{
	dlistint_t *tmp;

	while (head != NULL)
	{
		tmp = head->next;
		free(head);
		head = tmp;
	}
}
