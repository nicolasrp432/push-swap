/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   large_sort_utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 16:20:40 by nicorodr          #+#    #+#             */
/*   Updated: 2026/01/26 14:25:28 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/push_swap.h"

void	set_position(t_stack *stack)
{
	int	i;

	i = 0;
	while (stack)
	{
		stack->pos = i;
		stack = stack->next;
		i++;
	}
}

static int	get_target(t_stack *stack_b, int index_a,
					int target_idx, int target_pos)
{
	t_stack	*tmp_b;

	tmp_b = stack_b;
	while (tmp_b)
	{
		if (tmp_b->index < index_a && tmp_b->index > target_idx)
		{
			target_idx = tmp_b->index;
			target_pos = tmp_b->pos;
		}
		tmp_b = tmp_b->next;
	}
	if (target_idx != -1)
		return (target_pos);
	tmp_b = stack_b;
	while (tmp_b)
	{
		if (tmp_b->index > target_idx)
		{
			target_idx = tmp_b->index;
			target_pos = tmp_b->pos;
		}
		tmp_b = tmp_b->next;
	}
	return (target_pos);
}

void	get_target_pos(t_stack **a, t_stack **b)
{
	t_stack	*tmp_a;

	tmp_a = *a;
	set_position(*a);
	set_position(*b);
	while (tmp_a)
	{
		tmp_a->target_pos = get_target(*b, tmp_a->index, -1, 0);
		tmp_a = tmp_a->next;
	}
}

void	get_cost(t_stack **a, t_stack **b)
{
	t_stack	*tmp_a;
	int		size_a;
	int		size_b;

	tmp_a = *a;
	size_a = stack_size(*a);
	size_b = stack_size(*b);
	while (tmp_a)
	{
		tmp_a->cost_a = tmp_a->pos;
		if (tmp_a->pos > size_a / 2)
			tmp_a->cost_a = (size_a - tmp_a->pos) * -1;
		tmp_a->cost_b = tmp_a->target_pos;
		if (tmp_a->target_pos > size_b / 2)
			tmp_a->cost_b = (size_b - tmp_a->target_pos) * -1;
		tmp_a = tmp_a->next;
	}
}
