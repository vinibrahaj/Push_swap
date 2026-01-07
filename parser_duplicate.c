/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser_duplicate.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ebrahaj <ervin.brahaj@learner.42.tech>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/14 09:22:59 by ebrahaj           #+#    #+#             */
/*   Updated: 2025/12/16 15:19:05 by ebrahaj          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	has_duplicates(char **nums)
{
	int		i;
	int		j;
	long	a;
	long	b;

	i = 0;
	while (nums[i])
	{
		a = ft_atol(nums[i]);
		j = i + 1;
		while (nums[j])
		{
			b = ft_atol(nums[j]);
			if (a == b)
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}
