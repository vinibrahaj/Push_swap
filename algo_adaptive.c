/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ebrahaj <ervin.brahaj@learner.42.tech>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/03 08:58:28 by ebrahaj           #+#    #+#             */
/*   Updated: 2026/01/04 20:01:01 by ebrahaj          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	adaptive_algo(t_data *data, double disorder)
{
	if (data->size_a <= 7 || disorder < 0.2)
	{
		data->complexity = "O(n)";
		simple_algo(data);
	}
	else if (disorder < 0.5 && data->size_a <= 100)
	{
		data->complexity = "O(n√n)";
		medium_algo(data);
	}
	else
	{
		data->complexity = "O(n log n)";
		ranking_indexes(data);
		radix_algo(data);
	}
}
