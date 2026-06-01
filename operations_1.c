/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_1.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/14 10:45:05 by drezan            #+#    #+#             */
/*   Updated: 2026/06/01 15:43:03 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	special_s(t_dlist **stack)
{
	t_dlist	*first;
	t_dlist	*second;

	first = *stack;
	second = (*stack)->next;
	first->next = NULL;
	first->prev = second;
	second->next = first;
	second->prev = NULL;
	*stack = second;
}

void	s(t_dlist **stack, char c,
			struct s_opcount *operations)
{
	t_dlist	*first;
	t_dlist	*second;

	if (ft_dlstsize(*stack) == 2)
		special_s(stack);
	else if (ft_dlstsize(*stack) >= 2)
	{
		first = *stack;
		second = (*stack)->next;
		first->next = second->next;
		second->next->prev = first;
		first->prev = second;
		second->next = first;
		second->prev = NULL;
		*stack = second;
	}
	if (operations && (*operations).bench == 0)
		ft_printf("s%c\n", c);
	if (operations && c == 'a')
		(*operations).sa++;
	else if (operations && c == 'b')
		(*operations).sb++;
}

void	ss(t_dlist **stack_a, t_dlist **stack_b,
			struct s_opcount *operations)
{
	s(stack_a, 'a', NULL);
	s(stack_b, 'b', NULL);
	if (operations && (*operations).bench == 0)
		ft_printf("ss%c\n");
	if (operations)
		(*operations).sb++;
}

void	p(t_dlist **stack_a, t_dlist **stack_b, char c,
			struct s_opcount *operations)
{
	t_dlist	*tmp;

	if (c == 'a' && ft_dlstsize(*stack_b) > 0)
	{
		tmp = *stack_b;
		*stack_b = (*stack_b)->next;
		ft_dlstadd_front(stack_a, tmp);
		if (operations)
			(*operations).pa++;
	}
	if (c == 'b' && ft_dlstsize(*stack_a) > 0)
	{
		tmp = *stack_a;
		*stack_a = (*stack_a)->next;
		ft_dlstadd_front(stack_b, tmp);
		if (operations)
			(*operations).pb++;
	}
	if (operations && (*operations).bench == 0)
		ft_printf("p%c\n", c);
}
