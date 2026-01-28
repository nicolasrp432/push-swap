/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 16:21:21 by nicorodr          #+#    #+#             */
/*   Updated: 2026/01/23 16:21:21 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/push_swap.h"

static int	validate_arg(char *arg)
{
	long	value;

	if (!is_valid_number(arg))
	{
		write(2, "Error\n", 6);
		exit(1);
	}
	value = ft_atol(arg);
	if (value > INT_MAX || value < INT_MIN)
	{
		write(2, "Error\n", 6);
		exit(1);
	}
	return ((int)value);
}

static void	add_to_stack(int value, t_stack **stack_a)
{
	t_stack	*new_node;

	if (has_duplicates(*stack_a, value))
	{
		write(2, "Error\n", 6);
		exit(1);
	}
	new_node = stack_new(value);
	if (!new_node)
	{
		write(2, "Error\n", 6);
		exit(1);
	}
	stack_add_back(stack_a, new_node);
}

static void	process_args(char **args, t_stack **stack_a)
{
	int	i;
	int	value;

	i = 0;
	while (args[i])
	{
		value = validate_arg(args[i]);
		add_to_stack(value, stack_a);
		i++;
	}
}

static char	**create_args_array(int argc, char **argv)
{
	char	**args;
	int		i;

	if (argc == 2)
		return (ft_split(argv[1], ' '));
	args = malloc(sizeof(char *) * (argc));
	if (!args)
	{
		write(2, "Error\n", 6);
		exit(1);
	}
	i = 0;
	while (i < argc - 1)
	{
		args[i] = argv[i + 1];
		i++;
	}
	args[i] = NULL;
	return (args);
}

void	parse_args(int argc, char **argv, t_stack **stack_a)
{
	char	**args;

	args = create_args_array(argc, argv);
	if (!args || !args[0])
	{
		write(2, "Error\n", 6);
		exit(1);
	}
	process_args(args, stack_a);
	free_args(args, argc);
}
