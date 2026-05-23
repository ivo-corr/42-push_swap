/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_simple.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/20 13:02:59 by drezan            #+#    #+#             */
/*   Updated: 2026/05/22 18:35:45 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// static void	ft_simple_helper(t_dlist **stack_a, int disorder,
// 		int *sum_rotations, int *swaps)
static void	ft_simple_helper(t_dlist **stack_a, int disorder,
		struct s_opcount *operations)
{
	// int	rotations;

	while (disorder > 0)
	{
		// rotations = 0;
		// while (rotations < ft_dlstsize(*stack_a) - 1)
		while ((*operations).ra < ft_dlstsize(*stack_a) - 1)
		{
			if (*(int *)(*stack_a)->content > *(int *)(*stack_a)->next->content)
			{
				s(stack_a, 'a');
				// (*swaps)++;
				(*operations).sa++;
			}
			r_stack(stack_a, 'a');
			// rotations++;
			(*operations).ra++;
		}
		r_stack(stack_a, 'a');
		// rotations++;
		(*operations).ra++;
		// *sum_rotations += rotations;
		// i didn't understand the role of sum_rotations here so i just increase total operations but we can check later
		(*operations).total += (*operations).ra;
		// ft_printdlist(stack_a);
		disorder = ft_disorder(stack_a);
	}
}

void	ft_simple(t_dlist **stack_a, int bench, struct s_opcount *operations)
{
	int	disorder;
	// int	sum_rotations;
	// int	swaps;

	// swaps = 0;
	// sum_rotations = 0;
	disorder = ft_disorder(stack_a);
	// ft_simple_helper(stack_a, disorder, &sum_rotations, &swaps);
	ft_simple_helper(stack_a, disorder, operations);

	if (bench == 1)
	{
		ft_putstr_fd("[bench] strategy: Simple / O(n^2)", 2);
		ft_putstr_fd("\n[bench] total_ops: ", 2);
		// ft_putnbr_fd(sum_rotations + swaps, 2);
		ft_putnbr_fd((*operations).total + (*operations).sa, 2);
		ft_putstr_fd("\n[bench] ra: ", 2);
		// ft_putnbr_fd(sum_rotations, 2);
		ft_putnbr_fd((*operations).total, 2);
		ft_putstr_fd("\tsa: ", 2);
		// ft_putnbr_fd(swaps, 2);
		ft_putnbr_fd((*operations).sa, 2);
	}
}
