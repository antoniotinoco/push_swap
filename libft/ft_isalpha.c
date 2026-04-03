/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 18:08:09 by atinoco-          #+#    #+#             */
/*   Updated: 2025/11/06 08:32:10 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalpha(int c)
{
	return ((c >= 65 && c <= 90) || (c >= 97 && c <= 122));
}

/* int	main(void)
{
	char a[] = {'A', 'b', '1', '?'};
	int i;

	printf("Testing with the ft function:\n");
	for (i = 0; i < 4; i++)
	{
		if (ft_isalpha(a[i])) 
			printf("%c is a letter.\n", a[i]);
		else
			printf("%c is not a letter.\n", a[i]);
	}
	printf("\nTesting with the original function:\n");
	for (i = 0; i < 4; i++)
	{
		if (isalpha(a[i])) 
			printf("%c is a letter.\n", a[i]);
		else
			printf("%c is not a letter.\n", a[i]);
	}
	return (0);
} */