/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 08:41:52 by atinoco-          #+#    #+#             */
/*   Updated: 2025/10/17 08:41:52 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isascii(int c)
{
	return (c >= 0 && c <= 127);
}

/* int	main(void)
{
	int a[] = {'A', 'b', '1', 227};
	int i;

	printf("Testing with the ft function:\n");
	for (i = 0; i < 4; i++)
	{
		if (ft_isascii(a[i])) 
			printf("%c is in the ASCII table.\n", a[i]);
		else
			printf("%c is not in the ASCII table.\n", a[i]);
	}
	printf("\nTesting with the original function:\n");
	for (i = 0; i < 4; i++)
	{
		if (isascii(a[i])) 
			printf("%c is in the ASCII table.\n", a[i]);
		else
			printf("%c is not in the ASCII table.\n", a[i]);
	}
	return (0);
} */