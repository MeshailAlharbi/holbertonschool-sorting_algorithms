#include "sort.h"

/**
 * swap_with_prev - Swaps a node with the node right before it
 * @list: Double pointer to the head of the list
 * @node: The node to move one position back
 */
void swap_with_prev(listint_t **list, listint_t *node)
{
	listint_t *prev = node->prev;

	prev->next = node->next;
	if (node->next != NULL)
		node->next->prev = prev;
	node->prev = prev->prev;
	node->next = prev;
	if (prev->prev != NULL)
		prev->prev->next = node;
	else
		*list = node;
	prev->prev = node;
}

/**
 * insertion_sort_list - Sorts a doubly linked list of integers
 * in ascending order using the Insertion sort algorithm
 * @list: Double pointer to the head of the list
 *
 * Description: Prints the list after each swap.
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *current, *node;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;

	current = (*list)->next;
	while (current != NULL)
	{
		node = current;
		current = current->next;
		while (node->prev != NULL && node->prev->n > node->n)
		{
			swap_with_prev(list, node);
			print_list(*list);
		}
	}
}
