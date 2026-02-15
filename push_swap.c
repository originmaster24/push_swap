/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhu <zzhu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 11:16:09 by zzhu              #+#    #+#             */
/*   Updated: 2026/02/09 17:51:49 by zzhu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	create_stack1(int argc, char **argv, t_variablestruct *vars,
	int (*whichatoi)(const char *))
{
	static int	argv_index;

	if (argv_index < 1)
		argv_index = 1;
	vars -> stacka_nnode = malloc(sizeof(t_customstack));
	if (vars -> stacka_nnode == NULL)
		return (write(2, "Error1\n", 6), exit(1));
	if (argc == 2)
		vars -> stacka_nnode -> value = whichatoi(argv[1]);
	else
		vars -> stacka_nnode -> value = whichatoi(argv[argv_index++]);
	vars -> stacka_nnode -> next = NULL;
	vars -> stacka_nnode -> prev = NULL;
	if (vars -> stacka_head == NULL)
	{
		vars -> stacka_head = vars -> stacka_nnode;
		vars -> stacka_tail = vars -> stacka_nnode;
	}
	else
	{
		vars -> stacka_nnode -> prev = vars -> stacka_tail;
		vars -> stacka_tail -> next = vars -> stacka_nnode;
		vars -> stacka_tail = vars -> stacka_nnode;
	}
}

void	create_stack(int argc, char **argv, t_variablestruct *vars)
{
	char	**str_arr;
	int		idx;

	if (argc == 2)
	{
		str_arr = ft_split(argv[1], ' ');
		idx = -1;
		while (str_arr[++idx])
		{
			create_stack1(argc, argv, vars, ft_customatoi);
		}
	}
	if (argc > 2)
	{
		idx = 0;
		while (++idx < argc)
		{
			create_stack1(argc, argv, vars, ft_atoi);
		}
	}
}

t_customstack	*parse(int argc, char **argv, t_variablestruct *vars)
{
	t_customstack	*stacka;

	stacka = NULL;
	if (!check_input(argc, argv))
		return (NULL);
	create_stack(argc, argv, vars);
	return (vars -> stacka_head);
}

void	init_vars(t_variablestruct *vars)
{
	vars -> stacka_head = NULL;
	vars -> stacka_nnode = NULL;
	vars -> stacka_tail = NULL;
	vars -> stackb_head = NULL;
	vars -> stackb_nnode = NULL;
	vars -> stackb_tail = NULL;
}

int	main(int argc, char **argv)
{
	t_customstack		*stacka;
	t_variablestruct	vars;
	t_customstack		*debug;

	ft_putstr_fd("we starting push_swap\n", 1);
	init_vars(&vars);
	stacka = parse(argc, argv, &vars);
	if (!stacka)
		return (ft_putstr_fd("Error1\n", 2), 1);
	debug = vars.stacka_head;
	while (debug != NULL)
	{
		printf("%d\n", debug -> value);
		debug = debug -> next;
	}
	ft_putstr_fd("\nend of pushswap\n", 1);
}

//debug to cancel search Error1 Error2
//find print "here"