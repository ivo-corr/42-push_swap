/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_medium.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: drezan <drezan@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/20 16:08:45 by drezan            #+#    #+#             */
/*   Updated: 2026/05/20 16:57:55 by drezan           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static	ft_lst_to_arr(t_dlist **stack_a)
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
	int *arr;

	arr = ft_bubble_sort(stack_a);
	ft_dlstassign_index(stack_a, arr);
}