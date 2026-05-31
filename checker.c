/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/29 15:39:41 by icorrale          #+#    #+#             */
/*   Updated: 2026/05/31 08:02:39 by icorrale         ###   ########.fr       */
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
			return (NULL);
		}
		nbr = ft_atoi(argv[i]);
		ft_duplicate_check(stack_a, &nbr, argv);
		node = ft_dlstnew(&nbr);
		if (!node)
			return (NULL);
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

	ops = malloc(sizeof(t_dlist *));
	*ops = NULL;
	if (argc < 2)
		return (-1);
	stack_a = populate_stack(argv);
	if (!stack_a)
		return (-1);
	ft_printdlist(stack_a);
	read_ops(buff, ops);
	ft_printdlist(ops);
	operate_list(stack_a, ops);
}
