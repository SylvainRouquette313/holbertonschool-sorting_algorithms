#include "sort.h"

/**
 * swap_ints - swaps two integers in an array and prints the array
 * @array: the whole array (for printing)
 * @size: size of the whole array
 * @a: pointer to the first integer
 * @b: pointer to the second integer
 */
void swap_ints(int *array, size_t size, int *a, int *b)
{
	int tmp;

	if (*a == *b)
		return;
	tmp = *a;
	*a = *b;
	*b = tmp;
	print_array(array, size);
}

/**
 * lomuto_partition - partitions a subarray using the Lomuto scheme
 * @array: the whole array
 * @size: size of the whole array
 * @low: starting index of the partition
 * @high: ending index of the partition (pivot)
 *
 * Return: final index of the pivot
 */
int lomuto_partition(int *array, size_t size, int low, int high)
{
	int pivot = array[high];
	int i = low - 1, j;

	for (j = low; j < high; j++)
	{
		if (array[j] < pivot)
		{
			i++;
			swap_ints(array, size, &array[i], &array[j]);
		}
	}
	swap_ints(array, size, &array[i + 1], &array[high]);
	return (i + 1);
}

/**
 * quick_sort_rec - recursively sorts a partition of the array
 * @array: the whole array
 * @size: size of the whole array
 * @low: starting index of the partition
 * @high: ending index of the partition
 */
void quick_sort_rec(int *array, size_t size, int low, int high)
{
	int p;

	if (low < high)
	{
		p = lomuto_partition(array, size, low, high);
		quick_sort_rec(array, size, low, p - 1);
		quick_sort_rec(array, size, p + 1, high);
	}
}

/**
 * quick_sort - sorts an array of integers in ascending order
 * using the Quick sort algorithm (Lomuto partition scheme)
 * @array: array to sort
 * @size: number of elements in the array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;
	quick_sort_rec(array, size, 0, (int)size - 1);
}
