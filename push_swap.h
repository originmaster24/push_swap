/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhu <zzhu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 11:17:06 by zzhu              #+#    #+#             */
/*   Updated: 2026/02/08 18:08:42 by zzhu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <unistd.h>
# include <stdlib.h>
# include <limits.h>
# include "./libft/libft.h"

typedef struct customstack
{
	int					value;
	struct customstack	*prev;
	struct customstack	*next;	
}	t_customstack;

typedef struct variablestruct
{
	t_customstack	*stacka_head;
	t_customstack	*stacka_nnode;
	t_customstack	*stacka_tail;
	t_customstack	*stackb_head;
	t_customstack	*stackb_nnode;
	t_customstack	*stackb_tail;
}	t_variablestruct;

int				ft_isspacesignnumber(int c);
int				check_input(int argc, char **argv);
int				ft_atoi(const char *nptr);
int				ft_customatoi(const char *nptr);
void			create_stack(int argc, char **argv, t_variablestruct *vars);
t_customstack	*parse(int argc, char **argv, t_variablestruct *vars);
void			init_vars(t_variablestruct *vars);

#endif