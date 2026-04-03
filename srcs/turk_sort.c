/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   turk_sort.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/26 23:22:14 by atinoco-          #+#    #+#             */
/*   Updated: 2025/12/26 23:22:14 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_to_b(t_stack *a, t_stack *b)
{
	while (a->size > 3)
		pb(a, b);
}

static void	final_rotate(t_stack *a)
{
	int	min_pos;

	min_pos = find_min_pos(a);
	if (min_pos <= a->size / 2)
	{
		while (min_pos--)
			ra(a);
	}
	else
	{
		min_pos = a->size - min_pos;
		while (min_pos--)
			rra(a);
	}
}

void	turk_sort(t_stack *a, t_stack *b)
{
	t_node	*cheapest;

	push_to_b(a, b);
	sort_three(a);
	while (b->size > 0)
	{
		calculate_cost(a, b);
		cheapest = find_cheapest(b);
		execute_move(a, b, cheapest->cost_a, cheapest->cost_b);
	}
	if (!is_sorted(a))
		final_rotate(a);
}
