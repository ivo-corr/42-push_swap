/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting_algos.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/14 10:47:53 by drezan            #+#    #+#             */
/*   Updated: 2026/05/31 09:51:08 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sort_three(t_dlist **stack_a, struct s_opcount *operations)
{
	if (*(int *)(*stack_a)->content > *(int *)(*stack_a)->next->content)
		s(stack_a, 'a', operations);
	if (*(int *)(*stack_a)->next->content >
			*(int *)(*stack_a)->next->next->content)
	{
		r_stack(stack_a, 'a', operations);
		s(stack_a, 'a', operations);
		rr_stack(stack_a, 'a', operations);
	}
	if (*(int *)(*stack_a)->content > *(int *)(*stack_a)->next->content)
		s(stack_a, 'a', operations);
	if (operations->bench == 1)
	{
		ft_putstr_fd("[bench] strategy: Adaptive", 2);
		print_bench(operations);
	}
}

void	ft_adaptive(t_dlist **stack_a, int disorder,
		struct s_opcount *operations)
{
	if (ft_dlstsize(*stack_a) == 3)
		ft_sort_three(stack_a, operations);
	else if (disorder < 2000)
		ft_simple(stack_a, (*operations).bench, operations);
	else if (disorder >= 2000 && disorder < 5000)
		ft_medium(stack_a, operations);
	else if (disorder >= 5000)
		ft_complex(stack_a, operations);
}

static void	ft_print_disorder(int disorder)
{
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd(disorder / 100, 2);
	ft_putstr_fd(".", 2);
	if (disorder % 100 < 10)
		ft_putchar_fd('0', 2);
	ft_putnbr_fd(disorder % 100, 2);
	ft_putstr_fd("%\n", 2);
}

static int	small_lst_check(t_dlist **stack_a, struct s_opcount *operations,
		int disorder)
{
	if (disorder == 0)
	{
		if ((*operations).bench == 1)
		{
			ft_putstr_fd("[bench] strategy: Adaptive", 2);
			print_bench(operations);
		}
		return (1);
	}
	if (ft_dlstsize(*stack_a) <= 2)
	{
		if (ft_dlstsize(*stack_a) == 2)
		{
			if (*(int *)(*stack_a)->content > *(int *)(*stack_a)->next->content)
				s(stack_a, 'a', operations);
		}
		if ((*operations).bench == 1)
		{
			ft_putstr_fd("[bench] strategy: Adaptive", 2);
			print_bench(operations);
		}
		return (1);
	}
	else
		return (0);
}

void	ft_sorting_algorithm(t_dlist **stack_a, int disorder, int strategy,
		int bench)
{
	struct s_opcount	operations;

	operations = (struct s_opcount){0};
	operations.bench = bench;
	if (bench == 1)
		ft_print_disorder(disorder);
	if (strategy == 0 || strategy == 4)
	{
		if (small_lst_check(stack_a, &operations, disorder))
			return ;
		ft_adaptive(stack_a, disorder, &operations);
	}
	else if (strategy == 1)
		ft_simple(stack_a, bench, &operations);
	else if (strategy == 2)
		ft_medium(stack_a, &operations);
	else if (strategy == 3)
		ft_complex(stack_a, &operations);
}
