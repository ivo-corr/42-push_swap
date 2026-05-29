/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_medium.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: drezan <drezan@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/20 16:08:45 by drezan            #+#    #+#             */
/*   Updated: 2026/05/29 14:28:23 by drezan           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	*ft_lst_to_arr(t_dlist **stack_a)
{
	int		*arr;
	int		i;
	t_dlist	*temp;

	temp = *stack_a;
	arr = ft_calloc(ft_dlstsize(*stack_a), sizeof(int));
	i = 0;
	while (temp)
	{
		arr[i] = *(int *)temp->content;
		i++;
		temp = temp->next;
	}
	return (arr);
}

static int	find_max_index(t_dlist **stack, int root, int size, int relative)
{
	int			maxmax;
	static int	calls = -1;
	t_dlist		*node;
	int			result;

	calls++;
	maxmax = (root * root) - 1 - calls;
	node = *stack;
	node->prev = ft_dlstlast(node);
	ft_dlstlast(node)->next = node;
	result = search_loops(node, maxmax, size, relative);
	(*stack)->prev->next = NULL;
	(*stack)->prev = NULL;
	return (result);
}

static void	ft_sort_bucket(t_dlist **stack_a, t_dlist **stack_b,
		struct s_opcount *operations, int root)
{
	int	moves;
	int	relative;
	int	size;

	size = root;
	relative = 0;
	while (size > 0)
	{
		moves = find_max_index(stack_b, root, size, relative);
		while (moves > 0)
		{
			r_stack(stack_b, 'b', operations);
			relative++;
			moves--;
		}
		while (moves < 0)
		{
			rr_stack(stack_b, 'b', operations);
			relative--;
			moves++;
		}
		p(stack_a, stack_b, 'a', operations);
		size--;
	}
}

static void	push_buckets(t_dlist **stack_a, t_dlist **stack_b,
		struct s_opcount *operations, int root)
{
	int	i;
	int	push;

	i = 0;
	while (i < root)
	{
		push = 0;
		while (push < root)
		{
			if ((*stack_a)->index >= (root * i) && (*stack_a)->index < (root
					* (i + 1)))
			{
				p(stack_a, stack_b, 'b', operations);
				push++;
			}
			else
				r_stack(stack_a, 'a', operations);
		}
		i++;
	}
}

void	ft_medium(t_dlist **stack_a, struct s_opcount *operations)
{
	int		*arr;
	int		root;
	int		lstsize;
	t_dlist	**stack_b;
	int		i;

	lstsize = ft_dlstsize(*stack_a);
	arr = ft_bubble_sort(stack_a, lstsize);
	ft_dlstassign_index(stack_a, arr, lstsize);
	free(arr);
	root = ft_sqrt(lstsize);
	stack_b = malloc(sizeof(t_dlist *));
	*stack_b = NULL;
	push_buckets(stack_a, stack_b, operations, root);
	if (lstsize - (root * root) > 1)
		ft_simple(stack_a, 0, operations);
	i = 0;
	while (i++ < root)
		ft_sort_bucket(stack_a, stack_b, operations, root);
	if ((*operations).bench == 1)
	{
		ft_putstr_fd("[bench] strategy: Medium / O(n√n)", 2);
		print_bench(operations);
	}
	ft_dlstclear(stack_b, free);
}
