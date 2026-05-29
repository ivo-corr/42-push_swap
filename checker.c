/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/29 15:39:41 by icorrale          #+#    #+#             */
/*   Updated: 2026/05/29 18:26:20 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include "push_swap.h"

static int	is_op(char *op)
{
	if (ft_strncmp(op, "sa\n", 3) == 0)
		return (1);
	if (ft_strncmp(op, "sb\n", 3) == 0)
		return (2);
	if (ft_strncmp(op, "ss\n", 3) == 0)
		return (3);
	if (ft_strncmp(op, "pa\n", 3) == 0)
		return (4);
	if (ft_strncmp(op, "pb\n", 3) == 0)
		return (5);
	if (ft_strncmp(op, "ra\n", 3) == 0)
		return (6);
	if (ft_strncmp(op, "rb\n", 3) == 0)
		return (7);
	if (ft_strncmp(op, "rr\n", 3) == 0)
		return (8);
	if (ft_strncmp(op, "rra\n", 3) == 0)
		return (9);
	if (ft_strncmp(op, "rrb\n", 3) == 0)
		return (10);
	if (ft_strncmp(op, "rrr\n", 3) == 0)
		return (11);
	return (-1);
}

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

static void	operate(t_dlist **stack_a, t_dlist **stack_b, t_dlist *node)
{
	if (*(int *)node->content == 1)
		s(stack_a, 'a', NULL);
	if (*(int *)node->content == 2)
		s(stack_b, 'b', NULL);
	// if (*(int *)node->content == 3)
		// ss(stack_a, stack_b, NULL);
	if (*(int *)node->content == 4)
		p(stack_a, stack_b, 'a', NULL);
	if (*(int *)node->content == 5)
		p(stack_a, stack_b, 'b', NULL);
	if (*(int *)node->content == 6)
		r_stack(stack_a, 'a', NULL);
	if (*(int *)node->content == 7)
		r_stack(stack_b, 'b', NULL);
	if (*(int *)node->content == 8)
		r_both(stack_a, stack_b, NULL);
	if (*(int *)node->content == 9)
		rr_stack(stack_a, 'a', NULL);
	if (*(int *)node->content == 10)
		rr_stack(stack_b, 'b', NULL);
	if (*(int *)node->content == 11)
		rr_both(stack_a, stack_b, NULL);
}

static void	operate_list(t_dlist **stack_a, t_dlist **ops)
{
	t_dlist	**stack_b;
	t_dlist	*node;

	stack_b = malloc(sizeof(t_dlist *));
	node = *ops;
	while (node)
	{
		operate(stack_a, stack_b, node);
		node = node->next;
	}
	if (!(*stack_b) && ft_disorder(stack_a) == 0)
		ft_printf("OK");
	else
		ft_printf("KO");
	exit(0);
}

int	main(int argc, char **argv)
{
	char	buff[4];
	t_dlist	**stack_a;
	t_dlist	**ops;
	t_dlist	*node;
	int		op_num;

	ops = malloc(sizeof(t_dlist *));
	*ops = NULL;
	if (argc < 2)
		return (-1);
	stack_a = populate_stack(argv);
	if (!stack_a)
		return (-1);
	ft_printdlist(stack_a);

	while (read(1, buff, 4))
	{
		if (buff[0] == '\n')
			break ;
		op_num = is_op(buff);
		if (is_op(buff) == -1)
			return (ft_error(), -1);
		node = ft_dlstnew(&op_num);
		if (!node)
			return (ft_error(), -1);
		ft_dlstadd_back(ops, node);
	}
	operate_list(stack_a, ops);
}
