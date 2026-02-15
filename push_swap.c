/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhu <zzhu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 11:16:09 by zzhu              #+#    #+#             */
/*   Updated: 2026/02/15 15:54:59 by zzhu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	create_stack1(int argc, char **argv, t_variablestruct *vars,
	int (*whichatoi)(const char *))
{
	static int	argv_index;
	//initialization of argv_index
	if (argv_index < 1)
		argv_index = 1;
	vars -> stacka_nnode = malloc(sizeof(t_customstack));
	//allocation problem just print "Error\n"
	if (vars -> stacka_nnode == NULL)
		return (write(2, "mallerror1\n", 6), exit(1));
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
		printf("createstack1 stacka head %p pb stacka tail %p\n", vars -> stacka_head, vars -> stacka_tail);
		printf("stacka tail value %d\n", vars -> stacka_tail -> value);
		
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
			create_stack1(argc, argv, vars, ft_staticvaratoi);
		}
	}
	if (argc > 2)
	{
		idx = 0;
		while (++idx < argc)
		{
			create_stack1(argc, argv, vars, ft_customatoi);
		}
	}
}

t_customstack	*parse(int argc, char **argv, t_variablestruct *vars)
{
	t_customstack	*stacka;
	int				check_status;

	check_status = check_input(argc, argv);
	stacka = NULL;
	//check status == -1 means it is a empty string DONT PRINT ANYTHING!
	if (!check_status || check_status == -1)
	{
		//the if below means the checkstatus == 0 and some arg contains chars
		//diffent from space sign and numbers
		if (!check_status)
			ft_putstr_fd("Error\n", 2); 
		return (NULL);
	}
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
	//debug
	ft_putstr_fd("we starting push_swap\n", 1);
	init_vars(&vars);
	stacka = parse(argc, argv, &vars);
	//this the if below is debug
	if (!stacka)
		ft_putstr_fd("NULL STACK for some reason\n", 2);
	//some debug code below the debug print stacka
	debug = vars.stacka_head;
	while (debug != NULL)
	{
		printf("%d\n", debug -> value);
		debug = debug -> next;
	}

	pb(&vars);
	pb(&vars);
	pb(&vars);
	rb(&vars);

	//stacka
	printf("stacka\n");
	debug = vars.stacka_head;
	while (debug != NULL)
	{
		printf("%d\n", debug -> value);
		debug = debug -> next;
	}

	//stackb
	printf("stackb\n");
	debug = vars.stackb_head;
	while (debug != NULL)
	{
		printf("%d\n", debug -> value);
		debug = debug -> next;
	}

	// printf("\n\n------\n\n");
	// debug = vars.stacka_tail;
	// while (debug != NULL)
	// {
	// 	printf("%d\n", debug -> value);
	// 	debug = debug -> prev;
	// }
	//debug
	ft_putstr_fd("\nend of pushswap\n", 1);
}

//debug to cancel search Error1 Error2
//find print "here"