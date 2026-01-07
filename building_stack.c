/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   building_stack.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ebrahaj <ervin.brahaj@learner.42.tech>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 08:27:22 by ebrahaj           #+#    #+#             */
/*   Updated: 2026/01/05 10:36:34 by ebrahaj          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	building_stack(t_data *data, int ac, char **av, int start)
{
	int	i;

	if (!data || !av)
		return ;
	data->size_a = ac - start;
	data->size_b = 0;
	data->stack_a = malloc(sizeof (int) * data->size_a);
	data->stack_b = malloc(sizeof (int) * data->size_a);
	if (!data->stack_a || !data->stack_b)
	{
		free(data->stack_a);
		free(data->stack_b);
		return ;
	}
	i = 0;
	while (i < data->size_a)
	{
		data->stack_a[i] = ft_atoi(av[start + i]);
		i++;
	}
}
