/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ebrahaj <ervin.brahaj@learner.42.tech>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 16:30:03 by ebrahaj           #+#    #+#             */
/*   Updated: 2026/01/05 18:16:57 by ebrahaj          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	select_strategy(t_data *data, char *flag)
{
	if (ft_strcmp(flag, "--simple") == 0)
	{
		data->strategy = "Simple";
		data->complexity = "O(n)";
		simple_algo(data);
	}
	else if (ft_strcmp(flag, "--medium") == 0)
	{
		data->strategy = "Medium";
		data->complexity = "O(n√n)";
		medium_algo(data);
	}
	else if (ft_strcmp(flag, "--complex") == 0)
	{
		data->strategy = "Complex";
		data->complexity = "O(n log n)";
		radix_algo(data);
	}
	else
	{
		data->strategy = "Adaptive";
		adaptive_algo(data, data->disorder);
	}
}

void	print_bench(t_data *data, char *flag)
{
	if (!is_flag(flag))
		flag = "--adaptive";
	select_strategy(data, flag);
	print_disorder(data->disorder);
	print_strategy(data);
	print_total_ops(data);
	print_ops_detail(&data->ops);
	print_other_ops(&data->ops);
}

void	init(t_data *data)
{
	ft_bzero(data, sizeof(t_data));
}

int	main(int ac, char **av)
{
	t_data	data;

	if (ac <= 2)
		return (0);
	init(&data);
	if (!parser(&data, ac, av))
	{
		write(2, "Error\n", 6);
		return (1);
	}
	building_stack(&data, ac, av, data.start);
	data.disorder = compute_disorder(data.stack_a, data.size_a);
	if (ft_strcmp(av[1], "--bench") == 0)
	{
		print_bench(&data, av[2]);
	}
	else
		select_strategy(&data, av[1]);
	free_data(&data);
	return (0);
}
