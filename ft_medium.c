/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_medium.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/20 16:08:45 by drezan            #+#    #+#             */
/*   Updated: 2026/05/22 18:52:30 by icorrale         ###   ########.fr       */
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

void	ft_medium(t_dlist **stack_a, int bench, struct s_opcount *operations)
{
	int		*arr;
	int		root;
	int		remainder;
	int		lstsize;
	t_dlist	**stack_b;
	int		i;
	int		index;
	int		push;
	// int		rotate_a;
	// int		rotate_b;
	// int		push_b;
	// int		push_a;

	// rotate_a = 0;
	// rotate_b = 0;
	// push_b = 0;
	// push_a = 0;
	lstsize = ft_dlstsize(*stack_a);
	arr = ft_bubble_sort(stack_a, lstsize);
	ft_dlstassign_index(stack_a, arr, lstsize);
	root = ft_sqrt(lstsize);
	remainder = lstsize - (root * root);
	stack_b = malloc(sizeof(t_dlist *));
	*stack_b = NULL;

	// while (push_b < remainder)
	while ((*operations).pb < remainder)
	{
		if ((*stack_a)->index >= (root * root) && (*stack_a)->index < lstsize)
		{
			// experimental: just increase inside the operation functions
			p(stack_a, stack_b, 'b', operations);
			// push_b++;
			// operations.pb++;
		}
		else
		{
			r_stack(stack_a, 'a');
			// rotate_a++;
			(*operations).ra++;
		}
	}
	index = 0;
	while (index < remainder)
	{
		r_stack(stack_b, 'b');
		// rotate_b++;
		(*operations).rb++;
		index++;
	}
	i = root;
	while (i > 0)
	{
		push = 0;
		while (push < root)
		{
			if ((*stack_a)->index >= (root * (i - 1)) && (*stack_a)->index < (root * i))
			{
				p(stack_a, stack_b, 'b', operations);
				push++;
			}
			else
			{
				r_stack(stack_a, 'a');
				// rotate_a++;
				(*operations).ra++;
			}
		}
		// push_b += push;
		// (*operations).pb += push;
		index = 0;
		while (index < root)
		{
			r_stack(stack_b, 'b');
			// rotate_b++;
			(*operations).rb++;
			index++;
		}
		i--;
	}
	while (i <= lstsize)
	{
		p(stack_a, stack_b, 'a', operations);
		// push_a++;
		// operations.pa++;
		i++;
	}
	ft_simple(stack_a, 1, operations);
	// ft_printdlist(stack_a);
	// ft_printf("push_a: %d, push_b: %d, rotate_a: %d, rotate_b: %d, operations: %d\n", push_a, push_b, rotate_a, rotate_b, (push_a + push_b + rotate_a + rotate_b));
	ft_printf("push_a: %d, push_b: %d, rotate_a: %d, rotate_b: %d, operations: %d\n", (*operations).pa, (*operations).pb, (*operations).ra, (*operations).rb, ((*operations).pa + (*operations).pb + (*operations).ra + (*operations).rb));

}
