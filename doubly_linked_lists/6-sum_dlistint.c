#include "lists.h"
#include <stdlib.h>

/**
 * sum_dlistint - Returns the node at a given index
 * @head: Pointer to the first node
 *
 * Return: Address of the node, or NULL
 */
int sum_dlistint(dlistint_t *head)
{
	int sum = 0;

	while (head != NULL)
	{
		sum = head->n + sum;
		head = head->next;
	}

	return (sum);
}
