/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils4.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhu <zzhu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 12:14:38 by zzhu              #+#    #+#             */
/*   Updated: 2026/02/15 16:05:43 by zzhu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pushb_init(t_variablestruct *vars, t_push *pushvar)
{
	pushvar -> a_firstnode = NULL;
	pushvar ->a_secondnode = NULL;
	pushvar ->b_firstnode = NULL;
	pushvar ->b_secondnode = NULL;
	printf("pb stackb head %p pb stackb tail %p\n", vars -> stackb_head, vars -> stackb_tail);

	pushvar -> a_firstnode = vars -> stacka_head;
	if (pushvar -> a_firstnode != NULL)
		pushvar -> a_secondnode = pushvar -> a_firstnode -> next;
	pushvar -> b_firstnode = vars -> stackb_head;
	if (pushvar -> b_firstnode != NULL)
		pushvar -> b_secondnode = pushvar -> b_firstnode -> next;
}


void	pb(t_variablestruct *vars)
{
	t_push	pushvar;

	if (!(vars -> stacka_head))
		return ;
	pushb_init(vars, &pushvar);
	pushvar . a_firstnode -> prev = NULL;
	pushvar . a_firstnode -> next = NULL;
	//stacka
	if (pushvar . a_secondnode)
		pushvar . a_secondnode -> prev = NULL;
	vars -> stacka_head = pushvar . a_secondnode;
	if (vars -> stacka_head && vars -> stacka_head -> next == NULL)
		vars -> stacka_tail = vars -> stacka_head;
	//stackb
	vars -> stackb_head = pushvar . a_firstnode;
	if (pushvar . b_firstnode)
	{
		pushvar . a_firstnode -> next = pushvar . b_firstnode;
		pushvar . b_firstnode -> prev = pushvar . a_firstnode;
	}
	if (vars -> stackb_head && vars -> stackb_head -> next == NULL)
		vars -> stackb_tail = vars -> stackb_head;

	ft_putstr_fd("pb\n", 1);
}

void	pa(t_variablestruct *vars)
{
	t_push	pushvar;

	if (!(vars -> stackb_head))
		return ;
	pushb_init(vars, &pushvar);
	pushvar . b_firstnode -> prev = NULL;
	pushvar . b_firstnode -> next = NULL;
	if (pushvar . b_secondnode)
		pushvar . b_secondnode -> prev = NULL;
	vars -> stackb_head = pushvar . b_secondnode;
	if (vars -> stackb_head -> next == NULL)
		vars -> stackb_tail = vars -> stackb_head;
	vars -> stacka_head = pushvar . b_firstnode;
	if (vars -> stacka_head -> next == NULL)
		vars -> stacka_tail = vars -> stacka_head;
	if (pushvar . a_firstnode)
	{
		pushvar . b_firstnode -> next = pushvar . a_firstnode;
		pushvar . a_firstnode -> prev = pushvar . b_firstnode;
	}
	ft_putstr_fd("pa\n", 1);
}

// pa (push a): Take the first element at the top of b
// and put it at the top of a. Do nothing if b is empty.
// pb (push b): Take the first element at the top of a 
// and put it at the top of b. Do nothing if a is empty