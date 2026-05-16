/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder_metric.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/14 10:48:56 by drezan            #+#    #+#             */
/*   Updated: 2026/05/16 18:02:54 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

float	ft_disorder(t_list **stack_a)
{
	int	mistakes;
	int	total_pairs;
	int	i;
	int	j;

	mistakes = 0;
	total_pairs = 0;
	i = 0;
	while (i < ft_dlstsize(stack_a) - 1)
	{
		j = i + 1;
		while (j < ft_dlstsize(stack_a) - 1)
		{
			total_pairs++;
			if ((*stack_a)->content > (*stack_a)->next->content)
			{
				mistakes++;
			}
		}
		i++;
	}
}
