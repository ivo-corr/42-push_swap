/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: drezan <drezan@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/29 16:19:06 by icorrale          #+#    #+#             */
/*   Updated: 2026/06/01 15:18:55 by drezan           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H

# include "push_swap.h"
# include <unistd.h>

# define CHECKER_H

int		is_op(char *op);
void	operate(t_dlist **stack_a, t_dlist **stack_b, t_dlist *node);
void	operate_list(t_dlist **stack_a, t_dlist **ops);
int		read_ops(char buff[4], t_dlist **ops);
void	ft_clear_memory(t_dlist **stack_a, t_dlist **stack_b, t_dlist **ops);

#endif