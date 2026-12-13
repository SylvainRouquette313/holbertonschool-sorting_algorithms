#include "sort.h"

/**
 * swap_nodes - swaps two adjacent nodes of a doubly linked list
 * @list: double pointer to the head of the list
 * @left: node on the left (left->next == right)
 * @right: node on the right
 */
void swap_nodes(listint_t **list, listint_t *left, listint_t *right)
{
	left->next = right->next;
	if (right->next != NULL)
		right->next->prev = left;

	right->prev = left->prev;
	if (left->prev != NULL)
		left->prev->next = right;
	else
		*list = right;

	right->next = left;
	left->prev = right;
}

/**
 * insertion_sort_list - sorts a doubly linked list of integers
 * in ascending order using the Insertion sort algorithm
 * @list: double pointer to the head of the list
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *current, *next;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;

	current = (*list)->next;
	while (current != NULL)
	{
		next = current->next;
		while (current->prev != NULL && current->prev->n > current->n)
		{
			swap_nodes(list, current->prev, current);
			print_list(*list);
		}
		current = next;
	}
}
