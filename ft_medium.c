/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_medium.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: drezan <drezan@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/20 16:08:45 by drezan            #+#    #+#             */
/*   Updated: 2026/05/26 13:40:27 by drezan           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	*ft_lst_to_arr(t_dlist **stack_a)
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

static int	*ft_bubble_sort(t_dlist **stack_a, int size)
{
	int	*arr;
	int	i;
	int	swaps;
	int	temp;

	arr = ft_lst_to_arr(stack_a);
	swaps = 1;
	while (swaps > 0)
	{
		i = 0;
		swaps = 0;
		while (i < size - 1)
		{
			if (arr[i] > arr[i + 1])
			{
				temp = arr[i];
				arr[i] = arr[i + 1];
				arr[i + 1] = temp;
				swaps++;
			}
			i++;
		}
	}
	return (arr);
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
		ft_printdlist(stack_b);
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

void	ft_medium(t_dlist **stack_a, int bench, struct s_opcount *operations)
{
	int		*arr;
	int		root;
	int		remainder;
	int		lstsize;
	t_dlist	**stack_b;
	int		i;
	int		push;

	lstsize = ft_dlstsize(*stack_a);
	arr = ft_bubble_sort(stack_a, lstsize);
	ft_dlstassign_index(stack_a, arr, lstsize);
	root = ft_sqrt(lstsize);
	remainder = lstsize - (root * root);
	stack_b = malloc(sizeof(t_dlist *));
	*stack_b = NULL;
	// while ((*operations).pb < remainder)
	// {
	// 	if ((*stack_a)->index >= (root * root) && (*stack_a)->index < lstsize)
	// 		p(stack_a, stack_b, 'b', operations);
	// 	else
	// 		r_stack(stack_a, 'a', operations);
	// }
	i = root;
	while (i > 0)
	{
		push = 0;
		while (push < root)
		{
			if ((*stack_a)->index >= (root * (i - 1))
				&& (*stack_a)->index < (root * i))
			{
				p(stack_a, stack_b, 'b', operations);
				push++;
			}
			else
				r_stack(stack_a, 'a', operations);
		}
		i--;
	}
	if (remainder > 1)
		ft_simple(stack_a, 0, operations);
	ft_printdlist(stack_a);
	while (i < root)
	{
		ft_sort_bucket(stack_a, stack_b, operations, root);
		i++;
	}
	if (bench == 1)
	{
		ft_putstr_fd("[bench] strategy: Medium / O(n√n)", 2);
		print_bench(operations);
	}
}
