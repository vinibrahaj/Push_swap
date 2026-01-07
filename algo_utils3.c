/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_utils3.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ebrahaj <ervin.brahaj@learner.42.tech>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/03 10:05:34 by ebrahaj           #+#    #+#             */
/*   Updated: 2026/01/03 10:15:07 by ebrahaj          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_min_to_b(t_data *data)
{
	int	i;
	int	min_idx;

	min_idx = 0;
	i = 1;
	while (i < data->size_a)
	{
		if (data->stack_a[i] < data->stack_a[min_idx])
			min_idx = i;
		i++;
	}
	if (min_idx <= data->size_a / 2)
	{
		while (min_idx-- > 0)
			ra(data);
	}
	else
	{
		while (min_idx++ < data->size_a)
			rra(data);
	}
	pb(data);
}
