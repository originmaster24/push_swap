/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhu <zzhu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 11:17:06 by zzhu              #+#    #+#             */
/*   Updated: 2026/02/19 20:26:35 by zzhu             ###   ########.fr       */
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
	int					target_position;
	int					current_position;
	long				cost;
}	t_customstack;

typedef struct variablestruct
{
	t_customstack	*stacka_head;
	t_customstack	*stacka_nnode;
	t_customstack	*stacka_tail;
	t_customstack	*stackb_head;
	t_customstack	*stackb_nnode;
	t_customstack	*stackb_tail;
	int				median;
}	t_variablestruct;

typedef struct push
{
	t_customstack	*a_firstnode;
	t_customstack	*a_secondnode;
	t_customstack	*b_firstnode;
	t_customstack	*b_secondnode;
}	t_push;

int				ft_isspacesignnumber(int c);
int				check_input(int argc, char **argv);
int				ft_customatoi(const char *nptr);
int				ft_staticvaratoi(const char *nptr);
int				checkoverunderflow(long nb);
void			create_stack(int argc, char **argv, t_variablestruct *vars);
t_customstack	*parse(int argc, char **argv, t_variablestruct *vars);
void			init_vars(t_variablestruct *vars);
void			sa(t_variablestruct *vars);
void			sb(t_variablestruct *vars);
void			pb(t_variablestruct *vars);
void			pa(t_variablestruct *vars);
void			pushb_init(t_variablestruct *vars, t_push *pushvar);
void			ra(t_variablestruct *vars);
void			rb(t_variablestruct *vars);
void			rr(t_variablestruct *vars);
void			rotate_astack(t_variablestruct *vars);
void			rotate_bstack(t_variablestruct *vars);
int				is_emptystring(char *s1);
void			rrb(t_variablestruct *vars);
void			rra(t_variablestruct *vars);
void			rrr(t_variablestruct *vars);
void			reverse_rotate_astack(t_variablestruct *vars);
void			reverse_rotate_bstack(t_variablestruct *vars);
void			set_target_position(t_variablestruct *vars);






#endif