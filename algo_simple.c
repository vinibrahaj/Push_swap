/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ebrahaj <ervin.brahaj@learner.42.tech>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/19 09:25:44 by ebrahaj           #+#    #+#             */
/*   Updated: 2026/01/03 10:37:56 by ebrahaj          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	bring_to_top(t_data *data, int value)
{
	int	index;
	int	moves;

	index = 0;
	while (index < data->size_a)
	{
		if (data->stack_a[index] == value)
			break ;
		index++;
	}
	if (index == 0)
		return ;
	if (index <= data->size_a / 2)
	{
		moves = index;
		while (moves-- > 0)
			ra(data);
	}
	else
	{
		moves = data->size_a - index;
		while (moves-- > 0)
			rra(data);
	}
}

void	sort_three(t_data *data)
{
	int	max;

	max = find_max(data->stack_a, data->size_a);
	if (max == data->stack_a[0])
		ra(data);
	else if (max == data->stack_a[1])
		rra(data);
	if (data->stack_a[0] > data->stack_a[1])
		sa(data);
}

static void	handle_more_than_three(t_data *data)
{
	int	min;
	int	max;

	min = find_min(data->stack_a, data->size_a);
	max = find_max(data->stack_a, data->size_a);
	bring_to_top(data, min);
	pb(data);
	bring_to_top(data, max);
	pb(data);
	sort_three(data);
	pa(data);
	ra(data);
	pa(data);
}

void	simple_algo(t_data *data)
{
	if (data->size_a <= 5)
	{
		simple_five_sort(data);
		return ;
	}
	else
	{
		while (data->size_a > 5)
		{
			push_min_to_b(data);
		}
		simple_algo(data);
		while (data->size_b > 0)
			pa(data);
	}
}

void	simple_five_sort(t_data *data)
{
	if (is_sorted(data))
		return ;
	if (data->size_a == 2 && !is_sorted(data))
	{
		sa(data);
		return ;
	}
	if (data->size_a == 3 && !is_sorted(data))
	{
		sort_three(data);
		return ;
	}
	if (data->size_a > 3)
	{
		handle_more_than_three(data);
	}
}
