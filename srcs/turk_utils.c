/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   turk_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/26 23:02:46 by atinoco-          #+#    #+#             */
/*   Updated: 2025/12/26 23:02:46 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_next_bigger_pos(t_stack *a, int value)
{
	t_node	*current;
	int		target_value;
	int		target_pos;
	int		pos;

	current = a->top;
	target_value = INT_MAX;
	target_pos = -1;
	pos = 0;
	while (current)
	{
		if (current->value > value && current->value <= target_value)
		{
			target_value = current->value;
			target_pos = pos;
		}
		current = current->next;
		pos++;
	}
	return (target_pos);
}

int	find_target_pos(t_stack *a, int value)
{
	int	pos;

	pos = find_next_bigger_pos(a, value);
	if (pos != -1)
		return (pos);
	return (find_min_pos(a));
}
