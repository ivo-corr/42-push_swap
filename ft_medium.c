/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_medium.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: drezan <drezan@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/20 16:08:45 by drezan            #+#    #+#             */
/*   Updated: 2026/05/21 15:26:28 by drezan           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static	int *ft_lst_to_arr(t_dlist **stack_a)
{
	int		*arr;
	int		i;
	t_dlist	*temp;

	temp = *stack_a;
	arr = ft_calloc(ft_dlstsize(*stack_a), sizeof(int));
	i = 0;
	while (temp->next != NULL)
	{
		arr[i] = *(int *)temp->content;
		i++;
		temp = temp->next;
	}
	return (arr);
}

static int	*ft_bubble_sort(t_dlist **stack_a)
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
		while (i < sizeof(arr) - 1)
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

void	ft_medium(t_dlist **stack_a, int bench)
{
	int		*arr;
	int		root;
	int		remainder;
	int		lstsize;
	t_dlist	**stack_b;
	int		i;
	int		index;
	int		push;
	int		rotate_a;
	int		rotate_b;
	int		push_b;
	int		push_a;

	rotate_a = 0;
	rotate_b = 0;
	push_b = 0;
	push_a = 0;
	arr = ft_bubble_sort(stack_a);
	ft_dlstassign_index(stack_a, arr);
	lstsize = ft_dlstsize(*stack_a);
	root = ft_sqrt(lstsize);
	remainder = lstsize % root;
	stack_b = malloc(sizeof(t_dlist *));
	*stack_b = NULL;
	i = 0;
	while (i < root)
	{
		push = 0;
		while (push < root)
		{
			if ((*stack_a)->index >= i || (*stack_a)->index < i * root)
			{
				while ((*stack_a)->index < (*stack_b)->index)
				{
					r_stack(stack_b, 'b');
					rotate_b++;
				}
				p(stack_a, stack_b, 'b');
				push++;
			}
			r_stack(stack_a, 'a');
			rotate_a++;
		}
		index = (*stack_b)->index;
		while (index <= root)
		{
			r_stack(stack_b, 'b');
			rotate_b++;
		}
		i++;
		push_b += push;
	}
	push = 0;
	while (push < remainder)
	{
		if ((*stack_a)->index >= i || (*stack_a)->index < i * remainder)
		{
			while ((*stack_a)->index < (*stack_b)->index)
			{
				r_stack(stack_b, 'b');
				rotate_b++;
			}
			p(stack_a, stack_b, 'b');
			push++;
		}
		r_stack(stack_a, 'a');
		rotate_a++;
	}
	index = (*stack_b)->index;
	while (index <= remainder)
	{
		r_stack(stack_b, 'b');
		rotate_b++;
	}
	push_b += push;
	i = 0;
	while (i < lstsize)
	{
		p(stack_a, stack_b, 'a');
		push_a++;
	}
}
