/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ebrahaj <ervin.brahaj@learner.42.tech>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 16:46:36 by ebrahaj           #+#    #+#             */
/*   Updated: 2026/01/05 10:11:06 by ebrahaj          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_flag(char *arg)
{
	if (!arg)
		return (0);
	if (!ft_strcmp(arg, "--simple"))
		return (1);
	if (!ft_strcmp(arg, "--medium"))
		return (1);
	if (!ft_strcmp(arg, "--complex"))
		return (1);
	if (!ft_strcmp(arg, "--adaptive"))
		return (1);
	return (0);
}

int	validate_numbers(char **arr)
{
	int	i;

	i = 0;
	while (arr[i])
	{
		if (ft_strchr(arr[i], ' '))
			return (0);
		if (has_invalid_signs (arr[i]) || is_overflow(arr[i]))
			return (0);
		i++;
	}
	if (has_duplicates(arr))
		return (0);
	return (1);
}

int	parser(t_data *data, int ac, char **av)
{
	data->start = 1;
	if (is_flag(av[1]))
	{
		data->start++;
	}
	if (ft_strcmp(av[data->start], "--bench") == 0)
	{
		data->start = 2;
		if (ac <= data->start)
			return (0);
		if (ac > data->start && is_flag(av[data->start]))
			data->start++;
	}
	if (ac <= data->start)
		return (0);
	if (!validate_numbers(&av[data->start]))
		return (0);
	return (1);
}
