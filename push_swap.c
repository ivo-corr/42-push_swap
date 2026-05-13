/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: drezan <drezan@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/13 14:44:31 by drezan            #+#    #+#             */
/*   Updated: 2026/05/13 16:26:31 by drezan           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "push_swap.h"

int	ft_error(void)
{
	write(1, "Error\n", 7);
	return (0);
}

ft_benchmark_mode(char *argv)
{
	if (!ft_strcmp(argv, "--bench"))
		return (1);
	else
		return (0);
}

ft_strategy_recognition(char *argv)
{
	if (!ft_strcmp(argv, "--simple"))
		return (1);
	else if (!ft_strcmp(argv, "--medium"))
		return (2);
	else if (!ft_strcmp(argv, "--complex"))
		return (3);
	else if (!ft_strcmp(argv, "--adaptive"))
		return (4);
	else
		return (0);
}

int	main(int argc, char **argv)
{
	int		i;
	int		strategy;
	int		bench;
	int		*nbr;
	t_list	**stack_a;
	t_list	*last;

	i = 1;
	strategy = 0;
	bench = 0;
	*stack_a = NULL;
	if (argc <= 1)
		return (0);
	while (argv[i] && i < 3)
	{
		if (!strategy)
			strategy = ft_strategy_recognition(argv[i]);
		if (!bench)
			bench = ft_benchmark_mode(argv[i]);
		i++;
	}
	if (!strategy && !bench)
		i = 1;
	else if ((!strategy && bench) || (strategy && !bench))
		i = 2;
	while (argv[i])
	{
		if (!ft_integer_check(argv[i]))
			return (ft_error());
		*nbr = ft_atoi(argv[i]);
		ft_lstadd_back(stack_a, ft_lstnew(nbr));
		i++;
	}
	last = ft_lstlast(*stack_a);
	last->next = *stack_a;
	ft_sorting_algorithm(stack_a, strategy, bench);
	return (0);
}
