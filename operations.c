/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/14 10:45:05 by drezan            #+#    #+#             */
/*   Updated: 2026/05/19 16:12:36 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	s(t_dlist **stack_a, char c)
{
	t_dlist	*tmp;

	if (ft_dlstsize(*stack_a) >= 2)
	{
		tmp = (*stack_a)->next->next;
		(*stack_a)->prev = (*stack_a)->next;
		(*stack_a)->next = tmp;
		(*stack_a)->prev->prev = NULL;
		(*stack_a)->prev->next = (*stack_a);
	}
	*stack_a = (*stack_a)->prev;
	ft_printf("s%c\n", c);
}

void	p(t_dlist **stack_a, t_dlist **stack_b, char c)
{
	t_dlist	*tmp;

	if (c == 'a' && ft_dlstsize(*stack_b) > 0)
	{
		tmp = *stack_b;
		*stack_b = (*stack_b)->next;
		ft_dlstadd_front(stack_a, tmp);
	}
	if (c == 'b' && ft_dlstsize(*stack_a) > 0)
	{
		tmp = *stack_a;
		*stack_a = (*stack_a)->next;
		ft_dlstadd_front(stack_b, tmp);
	}
	ft_printf("p%c\n", c);
}

void	r_stack(t_dlist **lst, char c)
{
	t_dlist	*first;
	t_dlist	*last;

	first = (*lst);
	last = ft_dlstlast(*lst);
	(*lst) = first->next;
	(*lst)->prev = NULL;
	last->next = first;
	first->prev = last;
	first->next = NULL;
	if (c == 'a')
		write(1, "ra\n", 3);
	else if (c == 'b')
		write(1, "rb\n", 3);
	else
		return ;
}

void	rr_stack(t_dlist **lst, char c)
{
	t_dlist	*first;
	t_dlist	*last;

	first = (*lst);
	last = ft_dlstlast(*lst);
	last->next = first;
	first->prev = last;
	last->prev->next = NULL;
	(*lst) = last;
	(*lst)->prev = NULL;
	if (c == 'a')
		write(1, "rra\n", 4);
	else if (c == 'b')
		write(1, "rrb\n", 4);
	else
		return ;
}

void	r_both(t_dlist **stack_a, t_dlist **stack_b)
{
	r_stack(stack_a, '/');
	r_stack(stack_b, '/');
	write(1, "rr\n", 3);
}

void	rr_both(t_dlist **stack_a, t_dlist **stack_b)
{
	rr_stack(stack_a, '/');
	rr_stack(stack_b, '/');
	write(1, "rrr\n", 4);
}

void	bubble_sort(t_dlist **stack_a, int bench)
{
	int	rotations;
	int	disorder;
	int	sum_rotations;
	int	swaps;

	swaps = 0;
	sum_rotations = 0;
	disorder = ft_disorder(stack_a);
	while (disorder > 0)
	{
		rotations = 0;
		while (rotations < ft_dlstsize(*stack_a) - 1)
		{
			if (*(int *)(*stack_a)->content >
					*(int *)(*stack_a)->next->content)
			{
				s(stack_a, 'a');
				ft_printdlist(stack_a);
				swaps++;
			}
			r_stack(stack_a, 'a');
			ft_printdlist(stack_a);
			rotations++;
			// sum_rotations += rotations;
		}
		r_stack(stack_a, 'a');
		rotations++;
		sum_rotations+=rotations;
		ft_printdlist(stack_a);
		disorder = ft_disorder(stack_a);
	}
	if (bench == 1)
		ft_printf("total ops = %i\nra = %i\nsa = %i", sum_rotations + swaps, sum_rotations, swaps);
}

// int main(void)
// {
// 	t_dlist	**list1;
// 	t_dlist	**list2;

// 	// list1 = malloc(sizeof(t_dlist *));
// 	// *list1 = NULL;
// 	// int v = 50;
//     // t_dlist *nn = ft_dlstnew(&v);

// 	// for (int i = 1; i <= 2; i++)
//     // {
//     //     int value = i * 10;
//     //     t_dlist *new_node = ft_dlstnew(&value);
//     //     ft_dlstadd_back(list1, new_node);
//     // }
//     // ft_dlstadd_front(list1, nn);

// 	list2 = malloc(sizeof(t_dlist *));
// 	*list2 = NULL;
// 	for (int i = 100; i >= 0; i--)
//     {
//         int value = i * 10;
//         t_dlist *new_node = ft_dlstnew(&value);
// 		ft_dlstadd_back(list2, new_node);
//     }
// 	ft_printdlist(list2);
// 	bubble_sort(list2, 1);
//     return (0);
// }