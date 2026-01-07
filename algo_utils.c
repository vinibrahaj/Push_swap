/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ebrahaj <ervin.brahaj@learner.42.tech>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/19 20:11:53 by ebrahaj           #+#    #+#             */
/*   Updated: 2025/12/30 20:36:00 by ebrahaj          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_max(int *stack, int size)
{
	int	i;
	int	max;

	i = 0;
	max = stack[0];
	while (i < size)
	{
		if (stack[i] > max)
			max = stack[i];
		i++;
	}
	return (max);
}

int	find_min(int *stack, int size)
{
	int	i;
	int	min;

	if (size <= 0)
		return (0);
	i = 0;
	min = stack[0];
	while (size > i)
	{
		if (stack[i] < min)
			min = stack[i];
		i++;
	}
	return (min);
}

int	is_sorted(t_data *data)
{
	if (compute_disorder(data->stack_a, data->size_a) == 0.0)
		return (1);
	return (0);
}

void	simple_sort(int *arr, int size)
{
	int	i;
	int	j;
	int	tmp;
	int	min_idx;

	i = 0;
	while (i < size - 1)
	{
		min_idx = i;
		j = i + 1;
		while (j < size)
		{
			if (arr[j] < arr[min_idx])
				min_idx = j;
			j++;
		}
		tmp = arr[i];
		arr[i] = arr[min_idx];
		arr[min_idx] = tmp;
		i++;
	}
}

void	bring_to_top_b(t_data *data, int value)
{
	int	index;
	int	moves;

	index = 0;
	while (index < data->size_b)
	{
		if (data->stack_b[index] == value)
			break ;
		index++;
	}
	if (index == 0)
		return ;
	if (index <= data->size_b / 2)
	{
		moves = index;
		while (moves-- > 0)
			rb(data);
	}
	else
	{
		moves = data->size_b - index;
		while (moves-- > 0)
			rrb(data);
	}
}
