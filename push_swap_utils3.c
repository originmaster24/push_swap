/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils3.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhu <zzhu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 18:12:49 by zzhu              #+#    #+#             */
/*   Updated: 2026/02/15 15:36:39 by zzhu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

//return 1 if error such as stack head do not exists or second node not exist
int	sa_check(t_variablestruct *vars)
{
	if (vars -> stacka_head == NULL || vars -> stacka_head -> next == NULL )
		return (1);
	return (0);
}

//return 1 if error such as stack head do not exists or second node not exist
int	sb_check(t_variablestruct *vars)
{
	if (vars -> stackb_head == NULL || vars -> stackb_head -> next == NULL )
		return (1);
	return (0);
}

void	sa(t_variablestruct *vars)
{
	t_customstack	*firstnode;
	t_customstack	*secondnode;
	t_customstack	*thirdnode;

	thirdnode = NULL;
	if (sa_check(vars))
		return ;
	firstnode = vars -> stacka_head;
	secondnode = vars -> stacka_head -> next;
	if (vars -> stacka_head -> next -> next)
		thirdnode = vars -> stacka_head -> next -> next;
	vars -> stacka_head = secondnode;
	secondnode -> prev = NULL;
	secondnode -> next = firstnode;
	firstnode -> prev = secondnode;
	firstnode -> next = thirdnode;
	if (thirdnode != NULL)
		thirdnode -> prev = firstnode;
	if (firstnode ->next == NULL)
		vars -> stacka_tail = firstnode;
	ft_putstr_fd("sa\n", 1);
}

void	sb(t_variablestruct *vars)
{
	t_customstack	*firstnode;
	t_customstack	*secondnode;
	t_customstack	*thirdnode;

	thirdnode = NULL;
	if (sb_check(vars))
		return ;
	firstnode = vars -> stackb_head;
	secondnode = vars -> stackb_head -> next;
	if (vars -> stackb_head -> next -> next)
		thirdnode = vars -> stackb_head -> next -> next;
	vars -> stackb_head = secondnode;
	secondnode -> prev = NULL;
	secondnode -> next = firstnode;
	firstnode -> prev = secondnode;
	firstnode -> next = thirdnode;
	if (thirdnode != NULL)
		thirdnode -> prev = firstnode;
	if (firstnode ->next == NULL)
		vars -> stackb_tail = firstnode;
	ft_putstr_fd("sb\n", 1);
}

// sa (swap a): Swap the first 2 elements at the top of stack a.
// Do nothing if there is only one element or none.

// sb (swap b): Swap the first 2 elements at the top of stack b.
// Do nothing if there is only one element or none.

void	ss(t_variablestruct *vars)
{
	if (sa_check(vars) == 0 && sb_check(vars) == 0)
	{
		sa(vars);
		sb(vars);
		ft_putstr_fd("ss\n", 1);
	}
}
// ss : sa and sb at the same time