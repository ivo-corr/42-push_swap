/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: drezan <drezan@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/14 10:59:50 by drezan            #+#    #+#             */
/*   Updated: 2026/05/14 11:52:33 by drezan           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "push_swap.h"

int	ft_error(void)
{
	write(1, "Error\n", 7);
	// return (0); Think about freeing everything allocated first. Maybe exit instead of return.
}

ft_duplicate_check(t_list **stack_a, int *nbr)
{
	
}

int ft_integer_check(char *str)
{
// no whitespaces,  no multiple + or -, must be between MIN_INT and MIN_MAX.
// maybe we need custom atoi to terminate program when given over INT_MAX or INT_MIN
}

