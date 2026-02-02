/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   large_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 16:21:01 by nicorodr          #+#    #+#             */
/*   Updated: 2026/01/29 16:38:41 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/push_swap.h"

static void	do_move_2(t_stack **a, t_stack **b, int cost_a, int cost_b)
{
	while (cost_a < 0 && cost_a++)
		rra(a);
	while (cost_a > 0 && cost_a--)
		ra(a);
	while (cost_b < 0 && cost_b++)
		rrb(b);
	while (cost_b > 0 && cost_b--)
		rb(b);
	pb(a, b);
}

void	cheapest_move(t_stack **a, t_stack **b)
{
	t_stack	*tmp;
	int		cheapest;
	int		cost_a;
	int		cost_b;

	tmp = *a;
	cheapest = INT_MAX;
	while (tmp)
	{
		if (ft_iabs(tmp->cost_a) + ft_iabs(tmp->cost_b) < cheapest)
		{
			cheapest = ft_iabs(tmp->cost_a) + ft_iabs(tmp->cost_b);
			cost_a = tmp->cost_a;
			cost_b = tmp->cost_b;
		}
		tmp = tmp->next;
	}
	do_move_2(a, b, cost_a, cost_b);
}

static void	final_rotate(t_stack **a)
{
	int		size;
	int		pos;
	t_stack	*tmp;

	size = stack_size(*a);
	tmp = *a;
	pos = 0;
	while (tmp && tmp->index != 1)
	{
		pos++;
		tmp = tmp->next;
	}
	if (pos <= size / 2)
		while ((*a)->index != 1)
			ra(a);
	else
		while ((*a)->index != 1)
			rra(a);
}

void	sort_large(t_stack **a, t_stack **b)
{
	while (stack_size(*a) > 3)
		pb(a, b);
	sort_three(a);
	while (*b)
	{
		get_target_pos(a, b);
		get_cost(a, b);
		cheapest_move(a, b);
	}
	final_rotate(a);
}
