/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/26 15:23:49 by atinoco-          #+#    #+#             */
/*   Updated: 2025/12/26 15:23:49 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft.h" 
# include <unistd.h>
# include <stdlib.h>
# include <limits.h>

typedef struct s_node
{
	int				value;
	int				index;
	int				cost_a;
	int				cost_b;
	struct s_node	*next;
	struct s_node	*prev;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	int		size;
}	t_stack;

// Stack utils
t_stack	*init_stack(void);
t_node	*create_node(int value);
void	push_bottom(t_stack *stack, t_node *new_node);
void	free_stack(t_stack *stack);

// Parsing
int		parse_args(int argc, char **argv, t_stack *a);

// Parsing helpers
int		is_valid_number(char *str);
int		has_duplicates(t_stack *a);
int		ft_atol(char *str, long *out);
void	free_split(char **split);

// Sorting
int		is_sorted(t_stack *a);
void	sort_two(t_stack *a);
void	sort_three(t_stack *a);
void	sort_five(t_stack *a, t_stack *b);
int		find_min_pos(t_stack *stack);
void	sort(t_stack *a, t_stack *b);

// Operations
void	sa(t_stack *a);
void	sb(t_stack *b);
void	ss(t_stack *a, t_stack *b);
void	pa(t_stack *a, t_stack *b);
void	pb(t_stack *a, t_stack *b);
void	ra(t_stack *a);
void	rb(t_stack *b);
void	rr(t_stack *a, t_stack *b);
void	rra(t_stack *a);
void	rrb(t_stack *b);
void	rrr(t_stack *a, t_stack *b);

// Turk algorithm
void	turk_sort(t_stack *a, t_stack *b);
int		find_target_pos(t_stack *a, int value);
void	calculate_cost(t_stack *a, t_stack *b);
t_node	*find_cheapest(t_stack *b);
void	execute_move(t_stack *a, t_stack *b, int cost_a, int cost_b);

#endif