/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 08:47:14 by atinoco-          #+#    #+#             */
/*   Updated: 2025/10/17 08:47:14 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isprint(int c)
{
	return (c >= 32 && c <= 126);
}

/* int	main(void)
{
	int a[] = {'A', 'b', '1', 1};
	int i;

	printf("Testing with the ft function:\n");
	for (i = 0; i < 4; i++)
	{
		if (ft_isprint(a[i])) 
			printf("%c is in the ASCII table.\n", a[i]);
		else
			printf("%c is not in the ASCII table.\n", a[i]);
	}
	printf("\nTesting with the original function:\n");
	for (i = 0; i < 4; i++)
	{
		if (isprint(a[i])) 
			printf("%c is in the ASCII table.\n", a[i]);
		else
			printf("%c is not in the ASCII table.\n", a[i]);
	}
	return (0);
} */