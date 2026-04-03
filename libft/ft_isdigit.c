/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 23:47:28 by atinoco-          #+#    #+#             */
/*   Updated: 2025/10/16 23:47:28 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isdigit(int c)
{
	return (c >= 48 && c <= 57);
}

/* int	main(void)
{
	char a[] = {'A', 'b', '1', '?'};
	int i;

	printf("Testing with the ft function:\n");
	for (i = 0; i < 4; i++)
	{
		if (ft_isdigit(a[i])) 
			printf("%c is a number.\n", a[i]);
		else
			printf("%c is not a number.\n", a[i]);
	}
	printf("\nTesting with the original function:\n");
	for (i = 0; i < 4; i++)
	{
		if (isdigit(a[i])) 
			printf("%c is a number.\n", a[i]);
		else
			printf("%c is not a number.\n", a[i]);
	}
	return (0);
} */