/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 08:30:41 by atinoco-          #+#    #+#             */
/*   Updated: 2025/10/17 08:30:41 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int c)
{
	return (ft_isalpha(c) || ft_isdigit(c));
}

/* int	main(void)
{
	char a[] = {'A', 'b', '1', '?'};
	int i;

	printf("Testing with the ft function:\n");
	for (i = 0; i < 4; i++)
	{
		if (ft_isalnum(a[i])) 
			printf("%c is an alphanumeric character.\n", a[i]);
		else
			printf("%c is not an alphanumeric character.\n", a[i]);
	}
	printf("\nTesting with the original function:\n");
	for (i = 0; i < 4; i++)
	{
		if (isalnum(a[i])) 
			printf("%c is an alphanumeric character.\n", a[i]);
		else
			printf("%c is not an alphanumeric character.\n", a[i]);
	}
	return (0);
} */