/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_utils2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ebrahaj <ervin.brahaj@learner.42.tech>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 10:09:27 by ebrahaj           #+#    #+#             */
/*   Updated: 2026/01/02 07:48:17 by ebrahaj          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	my_sqrt(int n)
{
	int	i;

	if (n < 0)
		return (0);
	if (n == 0 || n == 1)
		return (n);
	i = 1;
	while (i * i <= n)
	{
		i++;
	}
	return (i - 1);
}

static int	*copy_and_sort(int *stack, int size)
{
	int	*tmp;
	int	i;

	tmp = malloc(sizeof(int) * size);
	if (!tmp)
		return (NULL);
	i = 0;
	while (i < size)
	{
		tmp[i] = stack[i];
		i++;
	}
	simple_sort(tmp, size);
	return (tmp);
}

void	ranking_indexes(t_data *data)
{
	int	i;
	int	j;
	int	*tmp_stack;

	i = 0;
	tmp_stack = copy_and_sort(data->stack_a, data->size_a);
	if (!tmp_stack)
		return ;
	i = 0;
	while (i < data->size_a)
	{
		j = 0;
		while (j < data->size_a)
		{
			if (data->stack_a[i] == tmp_stack[j])
			{
				data->stack_a[i] = j;
				break ;
			}
			j++;
		}
		i++;
	}
	free(tmp_stack);
}

int	find_index(int *stack, int size, int value)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if (stack[i] == value)
			return (i);
		i++;
	}
	return (-1);
}

void	chunks(t_data *data, int *chunk_start, int *chunk_end)
{
	int	i;
	int	chunk_count;
	int	chunk_size;

	chunk_count = my_sqrt(data->size_a);
	chunk_size = data->size_a / chunk_count;
	i = 0;
	while (i < chunk_count)
	{
		chunk_start[i] = i * chunk_size;
		chunk_end[i] = (i + 1) * chunk_size - 1;
		i++;
	}
	chunk_end[chunk_count - 1] = data->size_a - 1;
}
