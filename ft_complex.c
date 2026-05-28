/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_complex.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/28 15:06:50 by icorrale          #+#    #+#             */
/*   Updated: 2026/05/28 16:27:56 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	check_bit(int nbr, int i)
{
	if (nbr & 1 << i)
		return (0);
	return (1);
}

void	ft_complex(t_dlist **stack_a, int bench, struct s_opcount *operations)
{
	t_dlist	**stack_b;
	int		i;
	int		j;

	j = 0;
	i = 0;
	stack_b = malloc(sizeof(t_dlist *));
	*stack_b = NULL;
	while (j < 1)
	{
		while (i < ft_dlstsize(*stack_a))
		{
			if (check_bit(*(int *)(*stack_a)->content, j))
				p(stack_a, stack_b, 'b', operations);
			else
				r_stack(stack_a, 'a', operations);
			i++;
		}
		j++;
	}
}


