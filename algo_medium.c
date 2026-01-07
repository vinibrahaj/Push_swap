/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ebrahaj <ervin.brahaj@learner.42.tech>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 18:52:52 by ebrahaj           #+#    #+#             */
/*   Updated: 2026/01/05 17:16:02 by ebrahaj          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_value_top(t_data *data, int start, int end)
{
	int	i;

	i = 0;
	while (i < data->size_a)
	{
		if (data->stack_a[i] >= start && data->stack_a[i] <= end)
			return (data->stack_a[i]);
		i++;
	}
	return (-1);
}

static int	find_value_bottom(t_data *data, int start, int end)
{
	int	i;

	i = data->size_a - 1;
	while (i >= 0)
	{
		if (data->stack_a[i] >= start && data->stack_a[i] <= end)
			return (data->stack_a[i]);
		i--;
	}
	return (-1);
}

void	push_chunk(t_data *data, int start, int end)
{
	int	top_value;
	int	bottom_value;
	int	top_index;
	int	bottom_index;

	while (1)
	{
		top_value = find_value_top(data, start, end);
		if (top_value == -1)
			break ;
		bottom_value = find_value_bottom(data, start, end);
		top_index = find_index(data->stack_a, data->size_a, top_value);
		bottom_index = find_index(data->stack_a, data->size_a, bottom_value);
		if (top_index <= data->size_a - bottom_index)
			bring_to_top(data, top_value);
		else
			bring_to_top(data, bottom_value);
		pb(data);
	}
}

static void	push_back(t_data *data)
{
	int	max;

	while (data->size_b > 0)
	{
		max = find_max(data->stack_b, data->size_b);
		bring_to_top_b(data, max);
		pa(data);
	}
}

void	medium_algo(t_data *data)
{
	int	i;
	int	chunk_count;
	int	*chunk_start;
	int	*chunk_end;

	chunk_count = my_sqrt(data->size_a);
	chunk_start = malloc(sizeof(int) * chunk_count);
	chunk_end = malloc(sizeof(int) * chunk_count);
	if (!chunk_start || !chunk_end)
		return ;
	ranking_indexes(data);
	chunks(data, chunk_start, chunk_end);
	i = 0;
	while (i < chunk_count)
	{
		push_chunk(data, chunk_start[i], chunk_end[i]);
		i++;
	}
	push_back(data);
	free(chunk_start);
	free(chunk_end);
}
