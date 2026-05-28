/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils_2.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: drezan <drezan@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/21 14:12:02 by drezan            #+#    #+#             */
/*   Updated: 2026/05/28 16:23:15 by drezan           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_arr_size(char **elements)
{
	int	i;

	i = 0;
	while (elements && elements[i])
		i++;
	return (i);
}

void	ft_free_arr(char **arr)
{
	int	i;

	i = 0;
	if (!arr)
		return ;
	while (arr[i])
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}

int	ft_sqrt(int n)
{
	int	r;

	r = 0;
	if (n <= 0)
		return (r);
	while ((r * r) < n)
		r++;
	if ((r * r) > n)
		r--;
	return (r);
}

int	*ft_bubble_sort(t_dlist **stack_a, int size)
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

void	print_bench(struct s_opcount *operations)
{
	set_total(operations);
	ft_putstr_fd("\n[bench] total_ops: ", 2);
	ft_putnbr_fd((*operations).total, 2);
	ft_putstr_fd("\n[bench] sa: ", 2);
	ft_putnbr_fd((*operations).sa, 2);
	ft_putstr_fd("\tsb: ", 2);
	ft_putnbr_fd((*operations).sb, 2);
	ft_putstr_fd("\tss: ", 2);
	ft_putnbr_fd((*operations).ss, 2);
	ft_putstr_fd("\tpa: ", 2);
	ft_putnbr_fd((*operations).pa, 2);
	ft_putstr_fd("\tpb: ", 2);
	ft_putnbr_fd((*operations).pb, 2);
	ft_putstr_fd("\n[bench] ra: ", 2);
	ft_putnbr_fd((*operations).ra, 2);
	ft_putstr_fd("\trb: ", 2);
	ft_putnbr_fd((*operations).rb, 2);
	ft_putstr_fd("\trr: ", 2);
	ft_putnbr_fd((*operations).rr, 2);
	ft_putstr_fd("\trra: ", 2);
	ft_putnbr_fd((*operations).rra, 2);
	ft_putstr_fd("\trrb: ", 2);
	ft_putnbr_fd((*operations).rrb, 2);
	ft_putstr_fd("\trrr: ", 2);
	ft_putnbr_fd((*operations).rrr, 2);
}
