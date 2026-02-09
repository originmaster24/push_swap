/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils1.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhu <zzhu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 18:06:06 by zzhu              #+#    #+#             */
/*   Updated: 2026/02/08 18:11:09 by zzhu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_isspacesignnumber(int c)
{
	if (c == '\f' || c == '\n' || c == '\r'
		|| c == '\t' || c == '\v' || c == ' ')
		return (3);
	if (c == '+' || c == '-')
		return (2);
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}

int	check_input(int argc, char **argv)
{
	int	idx;
	int	argi;

	if (argc == 1 || (argc == 2 && argv[1][0] == '\0' ))
		return (0);
	idx = -1;
	while (argc == 2 && argv[1][++idx] != '\0' )
		if (!ft_isspacesignnumber(argv[1][idx]))
			return (0);
	argi = 0;
	while (argc > 2 && ++argi < argc)
	{
		idx = -1;
		while (argv[argi][++idx] != '\0')
			if (!ft_isspacesignnumber(argv[argi][idx]))
				return (0);
	}
	return (1);
}

static int	spacesignnb(int c)
{
	if (c == '\f' || c == '\n' || c == '\r'
		|| c == '\t' || c == '\v' || c == ' ')
		return (3);
	if (c == '+' || c == '-')
		return (2);
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}

int	ft_customatoi(const char *nptr)
{
	static int	idx;
	int			result;
	int			sign;

	sign = 1;
	result = 0;
	while (spacesignnb(nptr[idx]) == 3)
		idx++;
	if (spacesignnb(nptr[idx]) == 2)
	{
		if (nptr[idx] == '-' )
			sign = -1;
		idx++;
	}
	while (spacesignnb(nptr[idx]) == 1)
	{
		result = result * 10 + ((nptr[idx] - '0') % 10);
		idx++;
	}
	return (result * sign);
}
