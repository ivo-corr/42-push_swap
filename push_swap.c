/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/13 14:44:31 by drezan            #+#    #+#             */
/*   Updated: 2026/05/29 18:07:07 by icorrale         ###   ########.fr       */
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
	t_dlist	*node;

	stack_a = malloc(sizeof(t_dlist *));
	*stack_a = NULL;
	i = 0;
	while (argv[i])
	{
		if (!ft_integer_check(argv[i]))
			return (ft_dlstclear(stack_a, free), ft_free_arr(argv), ft_error());
		nbr = ft_atoi(argv[i]);
		ft_duplicate_check(stack_a, &nbr, argv);
		node = ft_dlstnew(&nbr);
		ft_dlstadd_back(stack_a, node);
		i++;
	}
	ft_free_arr(argv);
	disorder = ft_disorder(stack_a);
	ft_sorting_algorithm(stack_a, disorder, strategy, bench);
	ft_dlstclear(stack_a, free);
}

static char	**create_elements(char **argv, int i)
{
	char	**elements;
	char	**add;

	elements = NULL;
	while (argv[i])
	{
		add = ft_split(argv[i], ' ');
		if (!add || add[0] == NULL)
		{
			ft_error();
			ft_free_arr(elements);
			free(add);
			exit(1);
		}
		elements = arr_merge(elements, add);
		i++;
	}
	if (!elements)
		exit(1);
	return (elements);
}

// int	main(int argc, char **argv)
// {
// 	int		i;
// 	int		strategy;
// 	int		bench;
// 	char	**elements;

// 	i = 1;
// 	strategy = 0;
// 	bench = 0;
// 	if (argc <= 1)
// 		return (0);
// 	while (argv[i] && i < 3)
// 	{
// 		if (!strategy)
// 			strategy = ft_strategy_recognition(argv[i]);
// 		if (!bench)
// 			bench = ft_benchmark_mode(argv[i]);
// 		i++;
// 	}
// 	if (!strategy && !bench)
// 		i = 1;
// 	else if ((!strategy && bench) || (strategy && !bench))
// 		i = 2;
// 	elements = create_elements(argv, i);
// 	populate_stack(elements, strategy, bench);
// 	return (0);
// }
