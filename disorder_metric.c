/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder_metric.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: drezan <drezan@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/14 10:48:56 by drezan            #+#    #+#             */
/*   Updated: 2026/05/29 11:19:31 by drezan           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_disorder(t_dlist **stack_a)
{
	int	mistakes;
	int	total_pairs;
	int	i;
	int	j;

	mistakes = 0;
	total_pairs = 0;
	i = 0;
	if (ft_dlstsize(*stack_a) <= 1)
		return (0);
	while (i < ft_dlstsize(*stack_a))
	{
		j = i + 1;
		while (j < ft_dlstsize(*stack_a))
		{
			total_pairs++;
			if (*(int *)(ft_dlstindex(stack_a,
					i)->content) > *(int *)(ft_dlstindex(stack_a,
						j)->content))
				mistakes++;
			j++;
		}
		i++;
	}
	return ((10000 * mistakes) / total_pairs);
}
