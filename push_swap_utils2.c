/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhu <zzhu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 18:12:49 by zzhu              #+#    #+#             */
/*   Updated: 2026/02/19 19:38:24 by zzhu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"


//if overflow print error and exit the program
int	checkoverunderflow(long nb)
{
	if (nb > INT_MAX || nb < INT_MIN)
	{
		ft_putstr_fd("Error\n", 2);
		exit(1);
	}
	return (nb);
}


int	is_emptystring(char *s1)
{
	int	idx;
	int	is_empty;

	is_empty = 1;
	idx = -1;
	while (s1[++idx] != '\0' && is_empty == 1)
	{
		if (ft_isspacesignnumber(s1[idx]) == 1 || \
			ft_isspacesignnumber(s1[idx]) == 2)
			is_empty = 0;
	}
	return (is_empty);
}

