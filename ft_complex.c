/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_complex.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/28 15:06:50 by icorrale          #+#    #+#             */
/*   Updated: 2026/05/28 18:01:54 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	check_bit(t_dlist **stack_a, t_dlist **stack_b,
		int i, struct s_opcount *operations)
{
	if (((*stack_a)->index) & 1 << i)
		r_stack(stack_a, 'a', operations);
	else
		p(stack_a, stack_b, 'b', operations);
}

static void	normalize(t_dlist **stack_a, int lstsize)
{
	int		*arr;

	arr = ft_bubble_sort(stack_a, lstsize);
	ft_dlstassign_index(stack_a, arr, lstsize);
	free(arr);
}

void	c_print_bench(int bench, struct s_opcount *operations)
{
	if (bench == 1)
	{
		ft_putstr_fd("[bench] strategy: Complex / O(nlogn)", 2);
		print_bench(operations);
	}
}

void	ft_complex(t_dlist **stack_a, int bench, struct s_opcount *operations)
{
	t_dlist	**stack_b;
	int		i;
	int		j;
	int		lstsize;

	(void)bench;
	lstsize = ft_dlstsize(*stack_a);
	normalize(stack_a, lstsize);
	j = 0;
	stack_b = malloc(sizeof(t_dlist *));
	*stack_b = NULL;
	while (ft_disorder(stack_a) > 0 && j < 31)
	{
		i = 0;
		while (i < lstsize)
		{
			check_bit(stack_a, stack_b, j, operations);
			i++;
		}
		while (*stack_b)
			p(stack_a, stack_b, 'a', operations);
		j++;
	}
	c_print_bench(bench, operations);
	ft_dlstclear(stack_b, free);
}


