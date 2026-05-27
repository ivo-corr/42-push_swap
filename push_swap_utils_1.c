/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils_1.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: drezan <drezan@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/14 10:59:50 by drezan            #+#    #+#             */
/*   Updated: 2026/05/27 12:12:04 by drezan           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_error(void)
{
	write(2, "Error\n", 7);
}

void	ft_duplicate_check(t_dlist **stack_a, int *nbr, char **argv)
{
	t_dlist	*i;

	i = *stack_a;
	while (i)
	{
		if (*(int *)(i->content) == *nbr)
		{
			ft_error();
			ft_dlstclear(stack_a, free);
			ft_free_arr(argv);
			exit(1);
		}
		i = i->next;
	}
}

static long long	ft_atoi_ll(char *nptr)
{
	long long	nbr;
	int			i;
	int			minus;

	minus = 1;
	nbr = 0;
	i = 0;
	if (nptr[i] == '-')
	{
		minus = -1;
		i++;
	}
	else if (nptr[i] == '+')
		i++;
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		nbr = nbr * 10 + (nptr[i] - '0');
		i++;
	}
	return (minus * nbr);
}

int	ft_integer_check(char *nptr)
{
	long long	nbr;
	int			i;

	i = 0;
	if (!nptr)
		return (0);
	if (*nptr != '0' && ft_atoi(nptr) == 0)
		return (0);
	while (nptr[i])
	{
		if (!ft_isdigit(nptr[i]) && nptr[i] != '-' && nptr[i] != '+')
			return (0);
		i++;
	}
	nbr = ft_atoi_ll(nptr);
	if (nbr > INT_MAX || nbr < INT_MIN)
		return (0);
	return (1);
}

char	**arr_merge(char **elements, char **add)
{
	int		i;
	int		j;
	char	**new;

	i = ft_arr_size(elements);
	j = ft_arr_size(add);
	new = malloc((size_t)(i + j + 1) * sizeof(char *));
	if (!new)
		return (NULL);
	i = 0;
	j = 0;
	while (elements && elements[i])
	{
		new[i] = elements[i];
		i++;
	}
	while (add && add[j])
	{
		new[i + j] = add[j];
		j++;
	}
	new[i + j] = NULL;
	free(elements);
	free(add);
	return (new);
}
