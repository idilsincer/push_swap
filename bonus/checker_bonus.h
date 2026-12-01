/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idsincer < idsincer@student.42istanbul.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 19:38:15 by idsincer          #+#    #+#             */
/*   Updated: 2026/12/01 19:38:19 by idsincer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H

# include "push_swap.h"

int		read_instruction(char *op);
int		execute_instruction(char *op, t_stack *a, t_stack *b);
int		read_operations(t_stack *a, t_stack *b);

#endif