/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/01 19:39:22 by atinoco-          #+#    #+#             */
/*   Updated: 2026/01/01 19:39:22 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	parse_from_split(char **split, t_stack *a)
{
	int		i;
	long	num;
	t_node	*node;

	i = 0;
	while (split[i])
	{
		if (!is_valid_number(split[i]))
			return (0);
		if (!ft_atol(split[i], &num))
			return (0);
		if (num > INT_MAX || num < INT_MIN)
			return (0);
		node = create_node((int)num);
		if (!node)
			return (0);
		push_bottom(a, node);
		i++;
	}
	return (1);
}

static int	parse_from_argv(int argc, char **argv, t_stack *a)
{
	int		i;
	long	num;
	t_node	*node;

	i = 1;
	while (i < argc)
	{
		if (!is_valid_number(argv[i]))
			return (0);
		if (!ft_atol(argv[i], &num))
			return (0);
		if (num > INT_MAX || num < INT_MIN)
			return (0);
		node = create_node((int)num);
		if (!node)
			return (0);
		push_bottom(a, node);
		i++;
	}
	return (1);
}

int	parse_args(int argc, char **argv, t_stack *a)
{
	char	**split;
	int		success;

	if (argc == 2)
	{
		split = ft_split(argv[1], ' ');
		if (!split)
			return (0);
		success = parse_from_split(split, a);
		free_split(split);
		if (!success)
			return (0);
	}
	else
	{
		if (!parse_from_argv(argc, argv, a))
			return (0);
	}
	if (has_duplicates(a))
		return (0);
	return (1);
}
