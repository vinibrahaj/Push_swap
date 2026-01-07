/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations1.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ebrahaj <ervin.brahaj@learner.42.tech>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 09:07:39 by ebrahaj           #+#    #+#             */
/*   Updated: 2026/01/03 16:01:19 by ebrahaj          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_data *data)
{
	int	tmp;

	if (!data || data->size_a < 2)
		return ;
	tmp = data->stack_a[0];
	data->stack_a[0] = data->stack_a[1];
	data->stack_a[1] = tmp;
	data->ops.sa++;
	write (1, "sa\n", 3);
}

void	sb(t_data *data)
{
	int	tmp;

	if (!data || data->size_b < 2)
		return ;
	tmp = data->stack_b[0];
	data->stack_b[0] = data->stack_b[1];
	data->stack_b[1] = tmp;
	data->ops.sb++;
	write (1, "sb\n", 3);
}

void	ss(t_data *data)
{
	int	tmp;

	if (!data || data->size_a < 2 || data->size_b < 2)
		return ;
	tmp = data->stack_a[0];
	data->stack_a[0] = data->stack_a[1];
	data->stack_a[1] = tmp;
	tmp = data->stack_b[0];
	data->stack_b[0] = data->stack_b[1];
	data->stack_b[1] = tmp;
	data->ops.ss++;
	write (1, "ss\n", 3);
}

void	pa(t_data *data)
{
	int	i;

	if (!data || data->size_b == 0)
		return ;
	i = data->size_a;
	while (i > 0)
	{
		data->stack_a[i] = data->stack_a[i - 1];
		i--;
	}
	data->stack_a[0] = data->stack_b[0];
	data->size_a++;
	i = 0;
	while (i < data->size_b - 1)
	{
		data->stack_b[i] = data->stack_b[i + 1];
		i++;
	}
	data->size_b--;
	data->ops.pa++;
	write(1, "pa\n", 3);
}

void	pb(t_data *data)
{
	int	i;

	if (!data || data->size_a == 0)
		return ;
	i = data->size_b;
	while (i > 0)
	{
		data->stack_b[i] = data->stack_b[i - 1];
		i--;
	}
	data->stack_b[0] = data->stack_a[0];
	data->size_b++;
	i = 0;
	while (i < data->size_a - 1)
	{
		data->stack_a[i] = data->stack_a[i + 1];
		i++;
	}
	data->size_a--;
	data->ops.pb++;
	write(1, "pb\n", 3);
}
