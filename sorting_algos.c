/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting_algos.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/14 10:47:53 by drezan            #+#    #+#             */
/*   Updated: 2026/05/25 11:10:56 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_complex(t_dlist **stack_a, int bench, struct s_opcount *operations)
{
	(void)stack_a;
	(void)bench;
	(void)operations;
}

void	ft_adaptive(t_dlist **stack_a, int disorder, int bench,
			struct s_opcount *operations)
{
	if (disorder < 2000)
		ft_simple(stack_a, bench, operations);
	else if (disorder >= 2000 && disorder < 5000)
		ft_medium(stack_a, bench, operations);
	else if (disorder >= 5000)
		ft_complex(stack_a, bench, operations);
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

void	ft_sorting_algorithm(t_dlist **stack_a, int disorder, int strategy,
		int bench)
{
	struct s_opcount	operations;

	operations = (struct s_opcount){0};
	// set all elements to 0. Pass the array to every function. Write somewhere which operation coresponds to each index.
	if (bench == 1)
		ft_print_disorder(disorder);
	if (strategy == 0 || strategy == 4)
		ft_adaptive(stack_a, disorder, bench, &operations);
	else if (strategy == 1)
		ft_simple(stack_a, bench, &operations);
	else if (strategy == 2)
		ft_medium(stack_a, bench, &operations);
	else if (strategy == 3)
		ft_complex(stack_a, bench, &operations);
}
