/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_simple.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: drezan <drezan@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/20 13:02:59 by drezan            #+#    #+#             */
/*   Updated: 2026/05/25 10:53:20 by drezan           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_simple(t_dlist **stack_a, int bench, struct s_opcount *operations)
{
	int	disorder;
	int	rotations;

	disorder = ft_disorder(stack_a);
	while (disorder > 0)
	{
		rotations = 0;
		while (rotations < ft_dlstsize(*stack_a) - 1)
		{
			if (*(int *)(*stack_a)->content > *(int *)(*stack_a)->next->content)
				s(stack_a, 'a', operations);
			r_stack(stack_a, 'a', operations);
			rotations++;
		}
		r_stack(stack_a, 'a', operations);
		rotations++;
		(*operations).total += (*operations).ra;
		// ft_printdlist(stack_a);
		disorder = ft_disorder(stack_a);
	}
	if (bench == 1)
	{
		ft_putstr_fd("[bench] strategy: Simple / O(n^2)", 2);
		print_bench(operations);
	}
}
