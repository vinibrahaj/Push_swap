/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ebrahaj <ervin.brahaj@learner.42.tech>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/19 15:13:38 by ebrahaj           #+#    #+#             */
/*   Updated: 2026/01/03 16:02:11 by ebrahaj          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate(int *stack, int size)
{
	int	i;
	int	tmp;

	if (size < 2)
		return ;
	tmp = stack[0];
	i = 0;
	while (i < size - 1)
	{
		stack[i] = stack[i + 1];
		i++;
	}
	stack[size - 1] = tmp;
}

void	ra(t_data *data)
{
	if (!data || data->size_a < 2)
		return ;
	rotate(data->stack_a, data->size_a);
	data->ops.ra++;
	write (1, "ra\n", 3);
}

void	rb(t_data *data)
{
	if (!data || data->size_b < 2)
		return ;
	rotate(data->stack_b, data->size_b);
	data->ops.rb++;
	write(1, "rb\n", 3);
}

void	rr(t_data *data)
{
	if (!data)
		return ;
	rotate(data->stack_a, data->size_a);
	rotate(data->stack_b, data->size_b);
	data->ops.rr++;
	write (1, "rr\n", 3);
}
