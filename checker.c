/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/29 15:39:41 by icorrale          #+#    #+#             */
/*   Updated: 2026/05/31 09:37:26 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static t_dlist	**populate_stack(char **argv)
{
	int		i;
	int		nbr;
	t_dlist	**stack_a;
	t_dlist	*node;

	stack_a = malloc(sizeof(t_dlist *));
	*stack_a = NULL;
	i = 1;
	while (argv[i])
	{
		if (!ft_integer_check(argv[i]))
		{
			ft_dlstclear(stack_a, free);
			ft_error();
			return (ft_clear_memory(stack_a, NULL, NULL), NULL);
		}
		nbr = ft_atoi(argv[i]);
		ft_duplicate_check(stack_a, &nbr, argv);
		node = ft_dlstnew(&nbr);
		if (!node)
			return (ft_clear_memory(stack_a, NULL, NULL), NULL);
		ft_dlstadd_back(stack_a, node);
		i++;
	}
	return (stack_a);
}

int	main(int argc, char **argv)
{
	char	buff[4];
	t_dlist	**stack_a;
	t_dlist	**ops;

	if (argc < 2)
		return (-1);
	ops = malloc(sizeof(t_dlist *));
	*ops = NULL;
	// i am getting a memory leak only when i input [ra, sa, rra] for  1 3 2 but not in other cases
	// also when duplicate_check fails we have double frees, and when ft_integer_check fails we have double frees
	stack_a = populate_stack(argv);
	if (!stack_a)
		return (ft_clear_memory(stack_a, NULL, ops), -1);
	if (read_ops(buff, ops) == -1)
		return (ft_clear_memory(stack_a, NULL, ops), -1);
	operate_list(stack_a, ops);
	ft_clear_memory(stack_a, NULL, ops);
}
