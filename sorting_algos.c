/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting_algos.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: drezan <drezan@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/14 10:47:53 by drezan            #+#    #+#             */
/*   Updated: 2026/05/18 11:27:19 by drezan           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void ft_simple(t_dlist **stack_a, int bench){}
void ft_medium(t_dlist **stack_a, int bench){}
void ft_complex(t_dlist **stack_a, int bench){}

void ft_adaptive(t_dlist **stack_a, int disorder, int bench)
{
	if (disorder < 2000)
		ft_simple(stack_a, bench);
	else if (disorder >= 2000 && disorder < 5000)
		ft_medium(stack_a, bench);
	else if (disorder >= 5000)
		ft_complex(stack_a, bench);	
}

void ft_sorting_algorithm(t_dlist **stack_a, int disorder, int strategy, int bench)
{
	if (strategy == 0 || strategy == 4)
		ft_adaptive(stack_a, disorder, bench);
	else if (strategy == 1)
		ft_simple(stack_a, bench);
	else if(strategy == 2)
		ft_medium(stack_a, bench);
	else if (strategy == 3)
		ft_complex(stack_a, bench);
}
