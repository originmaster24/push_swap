/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhu <zzhu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 18:12:49 by zzhu              #+#    #+#             */
/*   Updated: 2026/02/15 11:17:02 by zzhu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_variablestruct *vars)
{
	t_customstack	*firstnode;
	t_customstack	*secondnode;
	t_customstack	*thirdnode;

	if (vars -> stacka_head -> next == NULL || vars -> stacka_head == NULL)
		return ;
	firstnode = vars -> stacka_head;
	secondnode = vars -> stacka_head -> next;
	vars -> stacka_head = secondnode;
	secondnode -> prev = NULL;
	secondnode -> next = firstnode;
	firstnode -> prev = secondnode;
	firstnode -> next = thirdnode;
	thirdnode = vars -> stacka_head -> next -> next;
	if (thirdnode != NULL)
		thirdnode -> prev = firstnode;
}

void	sb(t_variablestruct *vars)
{
	t_customstack	*firstnode;
	t_customstack	*secondnode;
	t_customstack	*thirdnode;

	if (vars -> stackb_head -> next == NULL || vars -> stackb_head == NULL)
		return ;
	firstnode = vars -> stackb_head;
	secondnode = vars -> stackb_head -> next;
	vars -> stackb_head = secondnode;
	secondnode -> prev = NULL;
	secondnode -> next = firstnode;
	firstnode -> prev = secondnode;
	firstnode -> next = thirdnode;
	thirdnode = vars -> stackb_head -> next -> next;
	if (thirdnode != NULL)
		thirdnode -> prev = firstnode;
}

// sa (swap a): Swap the first 2 elements at the top of stack a.
// Do nothing if there is only one element or none.

// sb (swap b): Swap the first 2 elements at the top of stack b.
// Do nothing if there is only one element or none.

void	ss(t_variablestruct *vars)
{
	sa(vars);
	sb(vars);
}
// ss : sa and sb at the same time

void	pb(t_variablestruct *vars)
{
	t_customstack	*a_firstnode;
	t_customstack	*a_secondnode;

	if (!(vars -> stacka_head))
	{
		ft_putstr_fd("pb error1", 1);
		return ;
	}
	a_firstnode = vars -> stacka_head;
	a_secondnode = a_firstnode -> next;


	a_firstnode -> prev = NULL;
	a_firstnode -> next = NULL;
	vars -> stackb_head = a_firstnode;
	if (vars -> stackb_tail == NULL)
		vars -> stackb_tail = a_firstnode;
	if (vars -> stackb_head -> next)
	{
		a_firstnode -> next = vars -> stackb_head -> next;
		a_firstnode -> next -> prev = a_firstnode;
	}
}

// pa (push a): Take the first element at the top of b and put it at the top of a.
// Do nothing if b is empty.

// pb (push b): Take the first element at the top of a and put it at the top of b.
// Do nothing if a is empty.

// ra (rotate a): Shift up all elements of stack a by 1.
// The first element becomes the last one.

// rb (rotate b): Shift up all elements of stack b by 1.
// The first element becomes the last one.

// rr : ra and rb at the same time.

// rra (reverse rotate a): Shift down all elements of stack a by 1.
// The last element becomes the first one.
// rrb (reverse rotate b): Shift down all elements of stack b by 1.
// The last element becomes the first one.
// rrr : rra and rrb at the same time.