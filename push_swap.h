/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: drezan <drezan@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/13 14:44:27 by drezan            #+#    #+#             */
/*   Updated: 2026/05/18 17:45:39 by drezan           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H

# include "libft.h"
# include <limits.h>
# include <unistd.h>
# include <stdio.h>

# define PUSH_SWAP_H

typedef struct s_dlist
{
	void			*content;
	struct s_dlist	*prev;
	struct s_dlist	*next;
}					t_dlist;

void	ft_dlstadd_back(t_dlist **lst, t_dlist *new);
t_dlist	*ft_dlstlast(t_dlist *lst);
t_dlist	*ft_dlstnew(void *content);
void	ft_printdlist(t_dlist **lst);
int		ft_printf(const char *str, ...);
int		ft_dlstsize(t_dlist *lst);
void	ft_dlstclear(t_dlist **lst, void (*del)(void *));
int		ft_integer_check(char *str);
void	ft_duplicate_check(t_dlist **stack_a, int *nbr);
void	ft_error(void);
void	sa(t_dlist **stack_a);
int		ft_disorder(t_dlist **stack_a);
char	**arr_merge(char **arr, char **el);
void	r_stack(t_dlist **lst, char c);
void	rr_stack(t_dlist **lst, char c);
void	r_both(t_dlist **stack_a, t_dlist **stack_b);
void	rr_both(t_dlist **stack_a, t_dlist **stack_b);

#endif