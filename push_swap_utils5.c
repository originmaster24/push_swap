/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils5.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhu <zzhu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 12:14:38 by zzhu              #+#    #+#             */
/*   Updated: 2026/02/15 15:45:34 by zzhu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_variablestruct *vars)
{
	t_customstack	*head;
	t_customstack	*tail;
	t_customstack	*tmp_node;

	if (vars -> stacka_head == NULL || vars -> stacka_tail == NULL \
		|| vars -> stacka_head == vars -> stacka_tail)
		return ;
	head = vars -> stacka_head;
	tail = vars -> stacka_tail;
	tmp_node = head;
	head -> next = NULL;
	head -> prev = tail -> prev;
	head -> prev -> next = head;
	tail -> prev = NULL;
	tail -> next = tmp_node -> next;
	tail -> next -> prev = tail;
	vars -> stacka_head = head;
	vars -> stacka_tail = tail;
}

void	rb(t_variablestruct *vars)
{
	t_customstack	*head;
	t_customstack	*tail;
	t_customstack	*tmp_node;

	printf("rb stackb head %p rb stackb tail %p\n", vars -> stackb_head, vars -> stackb_tail);
	if (vars -> stackb_head == NULL || vars -> stackb_tail == NULL \
		|| vars -> stackb_head == vars -> stackb_tail)
		return ;
	head = vars -> stackb_head;
	tail = vars -> stackb_tail;
	tmp_node = head;
	head -> next = NULL;
	head -> prev = tail -> prev;
	head -> prev -> next = head;
	tail -> prev = NULL;
	tail -> next = tmp_node -> next;
	tail -> next -> prev = tail;
	vars -> stackb_head = head;
	vars -> stackb_tail = tail;
}

void	rr(t_variablestruct *vars)
{
	if (vars -> stacka_head == NULL || vars -> stacka_tail == NULL \
		|| vars -> stacka_head == vars -> stacka_tail)
		return ;
	if (vars -> stacka_head == NULL || vars -> stacka_tail == NULL \
		|| vars -> stacka_head == vars -> stacka_tail)
		return ;
	ra(vars);
	rb(vars);
}
// ra (rotate a): Shift up all elements of stack a by 1.
// The first element becomes the last one.

// rb (rotate b): Shift up all elements of stack b by 1.
// The first element becomes the last one.

// rr : ra and rb at the same time.

// rra (reverse rotate a): Shift down all elements of stack a by 1.
// The last element becomes the first one.
// rrb (reverse rotate b): Shift down all elements of stack b by 1.
// The last element becomes the first one.
// rrr : rra and rrb at the same time.nd put it at the top of b.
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