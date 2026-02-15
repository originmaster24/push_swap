/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhu <zzhu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 18:12:49 by zzhu              #+#    #+#             */
/*   Updated: 2026/02/15 12:05:33 by zzhu             ###   ########.fr       */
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
