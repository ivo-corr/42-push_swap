/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: drezan <drezan@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/29 15:39:41 by icorrale          #+#    #+#             */
/*   Updated: 2026/06/01 15:30:55 by drezan           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static int	c_ft_duplicate_check(t_dlist **stack_a, int *nbr)
{
	t_dlist	*i;

	i = *stack_a;
	while (i)
	{
		if (*(int *)(i->content) == *nbr)
			return (0);
		i = i->next;
	}
	return (1);
}

static t_dlist	**populate_stack(char **argv, t_dlist **ops)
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
			return (ft_error(), ft_clear_memory(stack_a, NULL, ops), NULL);
		nbr = ft_atoi(argv[i]);
		if (!c_ft_duplicate_check(stack_a, &nbr))
			return (ft_error(), ft_clear_memory(stack_a, NULL, ops), NULL);
		node = ft_dlstnew(&nbr);
		if (!node)
			return (ft_error(), ft_clear_memory(stack_a, NULL, ops), NULL);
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
	stack_a = populate_stack(argv, ops);
	if (!stack_a || !(*stack_a))
		return (-1);
	if (read_ops(buff, ops) == -1)
		return (ft_clear_memory(stack_a, NULL, ops), -1);
	operate_list(stack_a, ops);
	return (0);
}
