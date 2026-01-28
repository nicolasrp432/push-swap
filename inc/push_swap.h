/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 16:07:51 by nicorodr          #+#    #+#             */
/*   Updated: 2026/01/23 16:07:51 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "../libft/inc/libft.h"
# include <limits.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{
	int				value;
	int				index;
	int				pos;
	int				target_pos;
	int				cost_a;
	int				cost_b;
	struct s_stack	*next;
	struct s_stack	*prev;
}	t_stack;

// stack.c
t_stack	*stack_new(int value);
void	stack_add_back(t_stack **stack, t_stack *new);
int		stack_size(t_stack *stack);
void	free_stack(t_stack **stack);

// check_args.c
void	parse_args(int argc, char **argv, t_stack **stack_a);
void	ft_error(void);

// check_args_utils.c
int		is_valid_number(char *str);
int		has_duplicates(t_stack *stack, int value);
long	ft_atol(const char *str);
void	free_args(char **args, int argc);

// operations
void	sa(t_stack **stack_a);
void	sb(t_stack **stack_b);
void	ss(t_stack **stack_a, t_stack **stack_b);
void	pa(t_stack **stack_a, t_stack **stack_b);
void	pb(t_stack **stack_a, t_stack **stack_b);
void	ra(t_stack **stack_a);
void	rb(t_stack **stack_b);
void	rr(t_stack **stack_a, t_stack **stack_b);
void	rra(t_stack **stack_a);
void	rrb(t_stack **stack_b);
void	rrr(t_stack **stack_a, t_stack **stack_b);

// small_sort.c
int		is_sorted(t_stack *stack);
void	sort_three(t_stack **stack);
void	sort_five(t_stack **stack_a, t_stack **stack_b);

// large_sort.c
void	sort_large(t_stack **a, t_stack **b);

// large_sort_utils.c
void	get_target_pos(t_stack **a, t_stack **b);
void	get_cost(t_stack **a, t_stack **b);
void	set_position(t_stack *stack);

// main.c
void	print_stack(t_stack *stack);

#endif
