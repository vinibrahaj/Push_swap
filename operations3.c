/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations3.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ebrahaj <ervin.brahaj@learner.42.tech>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/19 18:02:48 by ebrahaj           #+#    #+#             */
/*   Updated: 2026/01/03 16:03:30 by ebrahaj          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	reverse_rotate(int *stack, int size)
{
	int	i;
	int	tmp;

	if (size < 2)
		return ;
	tmp = stack[size - 1];
	i = size - 1;
	while (i > 0)
	{
		stack[i] = stack[i - 1];
		i--;
	}
	stack[0] = tmp;
}

void	rra(t_data *data)
{
	if (!data || data->size_a < 2)
		return ;
	reverse_rotate(data->stack_a, data->size_a);
	data->ops.rra++;
	write(1, "rra\n", 4);
}

void	rrb(t_data *data)
{
	if (!data || data->size_b < 2)
		return ;
	reverse_rotate(data->stack_b, data->size_b);
	data->ops.rrb++;
	write(1, "rrb\n", 4);
}

void	rrr(t_data *data)
{
	if (!data)
		return ;
	reverse_rotate(data->stack_a, data->size_a);
	reverse_rotate(data->stack_b, data->size_b);
	data->ops.rrr++;
	write(1, "rrr\n", 4);
}
