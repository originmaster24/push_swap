/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils7.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhu <zzhu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 12:14:38 by zzhu              #+#    #+#             */
/*   Updated: 2026/02/24 19:24:09 by zzhu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	stacklenght(t_customstack	*headnode)
{
	int				counter;
	t_customstack	*node;

	node = headnode;
	counter = 1;
	if (headnode -> prev != NULL || headnode == NULL)
		return (ft_putstr_fd("error the head of the list needed\n", 2), 0);
	else
	{
		while (node -> next != NULL)
		{
			counter++;
			node = node -> next;
		}
	}
	return (counter);
}

void	updatelenghta(t_variablestruct *vars)
{
	vars -> lenght = stacklenght(vars -> stacka_head);
}

void	updatelenghtb(t_variablestruct *vars)
{
	vars -> lenght = stacklenght(vars -> stackb_head);
}

int	set_current_position(t_customstack	*headnode)
{
	int				counter;
	t_customstack	*node;

	node = headnode;
	counter = 0;
	if (headnode -> prev != NULL || headnode == NULL)
		return (ft_putstr_fd("error the head of the list needed\n", 2), 0);
	else
	{
		while (node -> next != NULL)
		{
			node -> current_position = counter++;
		}
	}
}

int	set_target_position(t_customstack *headnode)
{
	
}