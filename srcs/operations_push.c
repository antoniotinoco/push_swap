/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_push.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/26 19:25:29 by atinoco-          #+#    #+#             */
/*   Updated: 2025/12/26 19:25:29 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_stack(t_stack *from, t_stack *to)
{
	t_node	*temp;

	if (!from || !from->top)
		return ;
	temp = from->top;
	from->top = from->top->next;
	if (from->top)
		from->top->prev = NULL;
	from->size--;
	temp->next = to->top;
	temp->prev = NULL;
	if (to->top)
		to->top->prev = temp;
	to->top = temp;
	to->size++;
}

void	pa(t_stack *a, t_stack *b)
{
	push_stack(b, a);
	write(1, "pa\n", 3);
}

void	pb(t_stack *a, t_stack *b)
{
	push_stack(a, b);
	write(1, "pb\n", 3);
}
