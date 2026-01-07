/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ebrahaj <ervin.brahaj@learner.42.tech>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/03 10:42:39 by ebrahaj           #+#    #+#             */
/*   Updated: 2026/01/05 10:02:14 by ebrahaj          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_disorder(double disorder)
{
	int		int_part;
	int		dec_part;
	char	*tmp;

	if (disorder < 0.0)
		disorder = 0.0;
	else if (disorder > 1.0)
		disorder = 1.0;
	disorder *= 100.0;
	int_part = (int)disorder;
	dec_part = (int)((disorder - int_part) * 100.0);
	ft_putstr_fd("[bench] disorder: ", 2);
	tmp = ft_itoa(int_part);
	ft_putstr_fd(tmp, 2);
	free(tmp);
	ft_putstr_fd(".", 2);
	if (dec_part < 10)
		ft_putstr_fd("0", 2);
	tmp = ft_itoa(dec_part);
	ft_putstr_fd(tmp, 2);
	free(tmp);
	ft_putstr_fd("%\n", 2);
}

void	print_strategy(t_data *data)
{
	ft_putstr_fd("[bench] strategy: ", 2);
	ft_putstr_fd(data->strategy, 2);
	ft_putstr_fd(" / ", 2);
	ft_putstr_fd(data->complexity, 2);
	ft_putstr_fd("\n", 2);
}

void	print_total_ops(t_data *data)
{
	long	total;

	total = total_ops(&data->ops);
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd(total, 2);
	ft_putstr_fd("\n", 2);
}
