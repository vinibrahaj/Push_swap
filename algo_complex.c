/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ebrahaj <ervin.brahaj@learner.42.tech>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/02 08:26:08 by ebrahaj           #+#    #+#             */
/*   Updated: 2026/01/03 08:57:31 by ebrahaj          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_max_bits(t_data *data)
{
	int	max;
	int	bits;
	int	i;

	max = data->stack_a[0];
	i = 1;
	while (i < data->size_a)
	{
		if (data->stack_a[i] > max)
			max = data->stack_a[i];
		i++;
	}
	bits = 0;
	while ((max >> bits) != 0)
		bits++;
	return (bits);
}

void	radix_algo(t_data *data)
{
	int	bit;
	int	i;
	int	size;
	int	max_bits;

	max_bits = get_max_bits(data);
	bit = 0;
	while (bit < max_bits)
	{
		size = data->size_a;
		i = 0;
		while (i < size)
		{
			if (((data->stack_a[0] >> bit) & 1) == 0)
				pb(data);
			else
				ra(data);
			i++;
		}
		while (data->size_b > 0)
			pa(data);
		bit++;
	}
}
