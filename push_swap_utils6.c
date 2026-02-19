/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils6.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhu <zzhu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 12:14:38 by zzhu              #+#    #+#             */
/*   Updated: 2026/02/19 20:00:34 by zzhu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	reverse_rotate_astack(t_variablestruct *vars)
{
	t_customstack	*tail;

	if (vars -> stacka_head == NULL || vars -> stacka_tail == NULL \
		|| vars -> stacka_head == vars -> stacka_tail)
		return ;
	tail = vars -> stacka_tail;

	tail -> next = vars -> stacka_head;
	vars -> stacka_head -> prev = tail;
	vars -> stacka_head = tail;
	tail -> prev -> next = NULL;
	vars -> stacka_tail = tail -> prev;
	tail -> prev = NULL;
}

void	rra(t_variablestruct *vars)
{
	reverse_rotate_astack(vars);
	ft_putstr_fd("rra\n", 1);
}

void	reverse_rotate_bstack(t_variablestruct *vars)
{
	t_customstack	*tail;

	if (vars -> stackb_head == NULL || vars -> stackb_tail == NULL \
		|| vars -> stackb_head == vars -> stackb_tail)
		return ;
	tail = vars -> stackb_tail;

	tail -> next = vars -> stackb_head;
	vars -> stackb_head -> prev = tail;
	vars -> stackb_head = tail;
	tail -> prev -> next = NULL;
	vars -> stackb_tail = tail -> prev;
	tail -> prev = NULL;
}

void	rrb(t_variablestruct *vars)
{
	reverse_rotate_bstack(vars);
	ft_putstr_fd("rrb\n", 1);
}

void	rrr(t_variablestruct *vars)
{
	if (vars -> stacka_head == NULL || vars -> stacka_tail == NULL \
		|| vars -> stacka_head == vars -> stacka_tail)
		return ;
	if (vars -> stackb_head == NULL || vars -> stackb_tail == NULL \
		|| vars -> stackb_head == vars -> stackb_tail)
		return ;
	reverse_rotate_astack(vars);
	reverse_rotate_bstack(vars);
	ft_putstr_fd("rrr\n", 1);
}


// rra (reverse rotate a): Shift down all elements of stack a by 1.
// The last element becomes the first one.
// rrb (reverse rotate b): Shift down all elements of stack b by 1.
// The last element becomes the first one.
// rrr : rra and rrb at the same time.nd put it at the top of b.
// Do nothing if a is empty.
