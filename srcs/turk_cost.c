/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   turk_cost.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/26 23:03:08 by atinoco-          #+#    #+#             */
/*   Updated: 2025/12/26 23:03:08 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	calculate_cost(t_stack *a, t_stack *b)
{
	t_node	*current;
	int		pos_b;
	int		target_pos;

	current = b->top;
	pos_b = 0;
	while (current)
	{
		if (pos_b <= b->size / 2)
			current->cost_b = pos_b;
		else
			current->cost_b = -(b->size - pos_b);
		target_pos = find_target_pos(a, current->value);
		if (target_pos <= a->size / 2)
			current->cost_a = target_pos;
		else
			current->cost_a = -(a->size - target_pos);
		current = current->next;
		pos_b++;
	}
}

static int	ft_abs(int n)
{
	if (n < 0)
		return (-n);
	return (n);
}

static int	calc_total_cost(t_node *node)
{
	int	cost_a;
	int	cost_b;

	cost_a = node->cost_a;
	cost_b = node->cost_b;
	if ((cost_a >= 0 && cost_b >= 0) || (cost_a < 0 && cost_b < 0))
	{
		if (ft_abs(cost_a) > ft_abs(cost_b))
			return (ft_abs(cost_a));
		return (ft_abs(cost_b));
	}
	return (ft_abs(cost_a) + ft_abs(cost_b));
}

t_node	*find_cheapest(t_stack *b)
{
	t_node	*current;
	t_node	*cheapest;
	int		min_cost;
	int		total_cost;

	current = b->top;
	cheapest = current;
	min_cost = INT_MAX;
	while (current)
	{
		total_cost = calc_total_cost(current);
		if (total_cost < min_cost)
		{
			min_cost = total_cost;
			cheapest = current;
		}
		current = current->next;
	}
	return (cheapest);
}
