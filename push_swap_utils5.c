/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils5.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhu <zzhu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 12:14:38 by zzhu              #+#    #+#             */
/*   Updated: 2026/02/15 18:06:18 by zzhu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate_astack(t_variablestruct *vars)
{
	t_customstack	*head;

	if (vars -> stacka_head == NULL || vars -> stacka_tail == NULL \
		|| vars -> stacka_head == vars -> stacka_tail)
		return ;
	head = vars -> stacka_head;
	if (vars -> stacka_tail == head)
		return ;
	head -> prev = vars -> stacka_tail;
	if (vars -> stacka_head -> next == NULL)
		return ;
	vars -> stacka_head = vars -> stacka_head -> next;
	vars -> stacka_head -> prev = NULL;
	vars -> stacka_tail -> next = head;
	head -> next = NULL;
	vars -> stacka_tail = head;
}

void	ra(t_variablestruct *vars)
{
	rotate_astack(vars);
	ft_putstr_fd("ra\n", 1);
}

void	rotate_bstack(t_variablestruct *vars)
{
	t_customstack	*head;

	if (vars -> stackb_head == NULL || vars -> stackb_tail == NULL \
		|| vars -> stackb_head == vars -> stackb_tail)
		return ;
	head = vars -> stackb_head;
	if (vars -> stackb_tail == head)
		return ;
	head -> prev = vars -> stackb_tail;
	if (vars -> stackb_head -> next == NULL)
		return ;
	vars -> stackb_head = vars -> stackb_head -> next;
	vars -> stackb_head -> prev = NULL;
	vars -> stackb_tail -> next = head;
	head -> next = NULL;
	vars -> stackb_tail = head;
}

void	rb(t_variablestruct *vars)
{
	rotate_bstack(vars);
	ft_putstr_fd("rb\n", 1);
}

void	rr(t_variablestruct *vars)
{
	if (vars -> stacka_head == NULL || vars -> stacka_tail == NULL \
		|| vars -> stacka_head == vars -> stacka_tail)
		return ;
	if (vars -> stackb_head == NULL || vars -> stackb_tail == NULL \
		|| vars -> stackb_head == vars -> stackb_tail)
		return ;
	rotate_astack(vars);
	rotate_bstack(vars);
	ft_putstr_fd("rr\n", 1);
}

// ra (rotate a): Shift up all elements of stack a by 1.
// The first element becomes the last one.
// rb (rotate b): Shift up all elements of stack b by 1.
// The first element becomes the last one.
// rr : ra and rb at the same time.