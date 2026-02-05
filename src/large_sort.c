/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   large_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 16:51:35 by nicorodr          #+#    #+#             */
/*   Updated: 2026/02/05 16:51:40 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/push_swap.h"

static void	do_rotate_both(t_stack **a, t_stack **b, int *cost_a, int *cost_b)
{
	while (*cost_a > 0 && *cost_b > 0)
	{
		(*cost_a)--;
		(*cost_b)--;
		rr(a, b);
	}
	while (*cost_a < 0 && *cost_b < 0)
	{
		(*cost_a)++;
		(*cost_b)++;
		rrr(a, b);
	}
}

static void	do_move(t_stack **a, t_stack **b, int cost_a, int cost_b)
{
	do_rotate_both(a, b, &cost_a, &cost_b);
	while (cost_a > 0)
	{
		ra(a);
		cost_a--;
	}
	while (cost_a < 0)
	{
		rra(a);
		cost_a++;
	}
	while (cost_b > 0)
	{
		rb(b);
		cost_b--;
	}
	while (cost_b < 0)
	{
		rrb(b);
		cost_b++;
	}
	pa(a, b);
}

void	cheapest_move(t_stack **a, t_stack **b)
{
	t_stack	*tmp;
	int		cheapest;
	int		cost_a;
	int		cost_b;

	tmp = *b;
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
	do_move(a, b, cost_a, cost_b);
}

static void	final_rotate(t_stack **a)
{
	t_stack	*tmp;
	int		size;
	int		i;

	size = stack_size(*a);
	tmp = *a;
	i = 0;
	while (tmp && tmp->index != 1)
	{
		i++;
		tmp = tmp->next;
	}
	if (i <= size / 2)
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
	if (!is_sorted(*a))
		final_rotate(a);
}
