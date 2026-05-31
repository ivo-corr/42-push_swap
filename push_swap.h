/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/13 14:44:27 by drezan            #+#    #+#             */
/*   Updated: 2026/05/31 08:13:52 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H

# include "libft/libft.h"
# include <limits.h>
# include <stdio.h>
# include <unistd.h>

# define PUSH_SWAP_H

struct				s_opcount
{
	int				sa;
	int				sb;
	int				ss;
	int				pa;
	int				pb;
	int				ra;
	int				rb;
	int				rr;
	int				rra;
	int				rrb;
	int				rrr;
	int				total;
	int				bench;
};

typedef struct s_dlist
{
	void			*content;
	struct s_dlist	*prev;
	struct s_dlist	*next;
	int				index;
}					t_dlist;

void				ft_dlstadd_back(t_dlist **lst, t_dlist *new);
t_dlist				*ft_dlstlast(t_dlist *lst);
t_dlist				*ft_dlstnew(void *content);
void				ft_printdlist(t_dlist **lst);
int					ft_printf(const char *str, ...);
int					ft_dlstsize(t_dlist *lst);
void				ft_dlstclear(t_dlist **lst, void (*del)(void *));
int					ft_integer_check(char *str);
void				ft_duplicate_check(t_dlist **stack_a, int *nbr,
						char **argv);
void				ft_error(void);
void				s(t_dlist **stack_a, char c, struct s_opcount *operations);
void				ss(t_dlist **stack_a, t_dlist **stack_b,
						struct s_opcount *operations);
int					ft_disorder(t_dlist **stack_a);
char				**arr_merge(char **arr, char **el);
void				p(t_dlist **stack_a, t_dlist **stack_b, char c,
						struct s_opcount *operations);
void				ft_dlstadd_front(t_dlist **lst, t_dlist *new);
void				r_stack(t_dlist **lst, char c,
						struct s_opcount *operations);
void				rr_stack(t_dlist **lst, char c,
						struct s_opcount *operations);
void				r_both(t_dlist **stack_a, t_dlist **stack_b,
						struct s_opcount *operations);
void				rr_both(t_dlist **stack_a, t_dlist **stack_b,
						struct s_opcount *operations);
t_dlist				*ft_dlstindex(t_dlist **stack, int i);
void				ft_simple(t_dlist **stack_a, int bench,
						struct s_opcount *operations);
void				ft_adaptive(t_dlist **stack_a, int disorder,
						struct s_opcount *operations);
void				ft_complex(t_dlist **stack_a, struct s_opcount *operations);
void				ft_medium(t_dlist **stack_a, struct s_opcount *operations);
void				ft_sorting_algorithm(t_dlist **stack_a, int disorder,
						int strategy, int bench);
int					ft_sqrt(int n);
void				ft_dlstassign_index(t_dlist **stack, int *arr, int lstsize);
void				set_total(struct s_opcount *operations);
void				print_bench(struct s_opcount *operations);
int					*ft_bubble_sort(t_dlist **stack_a, int size);
int					search_loops(t_dlist *node, int maxmax, int size,
						int relative);
int					*ft_lst_to_arr(t_dlist **stack_a);
void				ft_free_arr(char **arr);
int					ft_arr_size(char **elements);

#endif