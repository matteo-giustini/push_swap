/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lsd_radix_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gleccia <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/25 10:54:33 by gleccia           #+#    #+#             */
/*   Updated: 2026/06/25 12:32:05 by gleccia          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
* LSD = goes from the least significant digit to the most significant digit
    *1)zeroes
    *2)sorting by units (= last digit)
    *3)sorting by tens (= second last digit)
    *4)getting rid of zeroes
    * formula => d = (num//exp) % 10

    ! e.g. 42 becomes 042
    ! ones place (exp = 1): d = (042 / 1) % 10 = 042 % 10 = 2
    ! tens place (exp = 10): d = (042 / 10) % 10 = 4 % 10 = 4
    ! hundreds place (exp = 100): d = (042 / 100) % 10 = 0 % 10 = 0

    TODO insertion sort is 0(n)
    TODO counting sort is 0(n+k) where k is the largest possible value in the array

    ! must be non negative integers
*/

static void	count_digit(int *arr, int n, int exp, int *output)
{
	int	count[10];
	int	i;

	i = 0;
	while (i < 10)
		count[i++] = 0; //*creating an array of 10 elements to count the occurrences of each digit (0-9)
	i = 0;
	while (i < n)
	{
		count[(arr[i] / exp) % 10]++; //*extracting the digit at the current place value (exp) and incrementing the corresponding count in the count array
		i++;
	}
	i = 1;
	while (i < 10)
	{
		count[i] += count[i - 1]; //*finding the cumulative count of digits to determine the position of each digit in the output array
		i++;
	}
	i = n - 1;
	while (i >= 0)
	{
		output[count[(arr[i] / exp) % 10] - 1] = arr[i];
		count[(arr[i] / exp) % 10]--;
		i--;
	}
}

void	lsd_radix_sort(int *arr, int n)
{
	int	max; //* variable to hold the maximum value in the array
	int	exp; //* holds the current digit place (1, 10, 100, etc.)
	int	i;
	int	*output; //* pointer to hold the sorted output for each digit place

	if (n <= 1) //* if 0 or 1 element, no need to sort
		return ;
	max = arr[0]; //* finding the maximum
	i = 1;
	while (i < n)
	{
		if (arr[i] > max)
			max = arr[i];
		i++;
	}
	output = malloc(sizeof(int) * n); //* allocating memory to hold the sorted output
	if (!output)
		return ;
	exp = 1;
	while (max / exp > 0) //* while the result != 0, we process (e.g. 42/1 = 42, 42/10 = 4, 42/100 = 0)
	{
		count_digit(arr, n, exp, output);
		i = -1;
		while (++i < n)
			arr[i] = output[i]; //* copy the sorted output back
		exp *= 10;
	}
	free(output); //* FREE
}