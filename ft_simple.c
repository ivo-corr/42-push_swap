/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_simple.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: drezan <drezan@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/20 13:02:59 by drezan            #+#    #+#             */
/*   Updated: 2026/05/28 15:53:31 by drezan           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	search_loops(t_dlist *node, int min, int size, int relative)
{
	int	moves;

	moves = relative;
	while (moves > 0)
	{
		if (node->index == min)
			return (moves - relative);
		node = node->prev;
		moves--;
	}
	while (moves < size)
	{
		if (node->index == min)
			return (moves - relative);
		node = node->next;
		moves++;
	}
	return (-1);
}

static int	find_min_index(t_dlist **stack, int size, int relative)
{
	static int	min = 0;
	t_dlist		*node;
	int			moves;

	node = *stack;
	node->prev = ft_dlstlast(node);
	ft_dlstlast(node)->next = node;
	moves = search_loops(node, min, size, relative);
	(*stack)->prev->next = NULL;
	(*stack)->prev = NULL;
	min++;
	return (moves);
}

static void	ft_sort_in_b(t_dlist **stack_a, t_dlist **stack_b,
		struct s_opcount *operations, int lstsize)
{
	int	moves;
	int	relative;
	int	size;

	size = lstsize;
	relative = 0;
	while (size > 0)
	{
		moves = find_min_index(stack_a, size, relative);
		while (moves > 0)
		{
			r_stack(stack_a, 'a', operations);
			relative++;
			moves--;
		}
		while (moves < 0)
		{
			rr_stack(stack_a, 'a', operations);
			relative--;
			moves++;
		}
		p(stack_a, stack_b, 'b', operations);
		size--;
	}
}

void	ft_simple(t_dlist **stack_a, int bench, struct s_opcount *operations)
{
	int		lstsize;
	int		*arr;
	t_dlist	**stack_b;

	lstsize = ft_dlstsize(*stack_a);
	arr = ft_bubble_sort(stack_a, lstsize);
	ft_dlstassign_index(stack_a, arr, lstsize);
	free(arr);
	stack_b = malloc(sizeof(t_dlist *));
	*stack_b = NULL;
	ft_sort_in_b(stack_a, stack_b, operations, lstsize);
	while (lstsize > 0)
	{
		p(stack_a, stack_b, 'a', operations);
		lstsize--;
	}
	ft_printdlist(stack_a);
	if (bench == 1)
	{
		ft_putstr_fd("[bench] strategy: Simple / O(n^2)", 2);
		print_bench(operations);
	}
}
