/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: drezan <drezan@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/13 14:44:31 by drezan            #+#    #+#             */
/*   Updated: 2026/05/18 16:04:19 by drezan           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_benchmark_mode(char *argv)
{
	if (!ft_strncmp(argv, "--bench", sizeof(argv)))
		return (1);
	else
		return (0);
}

static int	ft_strategy_recognition(char *argv)
{
	if (!ft_strncmp(argv, "--simple", sizeof(argv)))
		return (1);
	else if (!ft_strncmp(argv, "--medium", sizeof(argv)))
		return (2);
	else if (!ft_strncmp(argv, "--complex", sizeof(argv)))
		return (3);
	else if (!ft_strncmp(argv, "--adaptive", sizeof(argv)))
		return (4);
	else
		return (0);
}

static void	populate_stack(char **argv, int strategy, int bench)
{
	int		nbr;
	int		i;
	int		disorder;
	t_dlist	**stack_a;
	t_dlist	*last;

	stack_a = malloc(sizeof(t_dlist *));
	*stack_a = NULL;
	i = 0;
	while (argv[i])
	{
		if (!ft_integer_check(argv[i]))
			return (ft_error());
		nbr = ft_atoi(argv[i]);
		ft_duplicate_check(stack_a, &nbr);
		ft_dlstadd_back(stack_a, ft_dlstnew(&nbr));
		// however it may be a good idea to just change the type of the linked list to just int so we don't have to malloc
		i++;
	}
	ft_printdlist(stack_a);
	// sa(stack_a);
	// ft_printdlist(stack_a);
	disorder = ft_disorder(stack_a);
	ft_printf("%i.", disorder / 100);
	ft_printf("%i", disorder % 100);
	// ft_sorting_algorithm(stack_a, disorder, strategy, bench);
}

int	main(int argc, char **argv)
{
	int		i;
	int		strategy;
	int		bench;
	char	**elements;
	char	**add;

	i = 1;
	strategy = 0;
	bench = 0;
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
	elements = NULL;
	while (argv[i])
	{
		add = ft_split(argv[i], ' ');
		elements = arr_merge(elements, add);
		free(add);
		i++;
	}
	populate_stack(elements, strategy, bench);
	return (0);
}
