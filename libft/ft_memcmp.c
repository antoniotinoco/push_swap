/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 17:37:58 by atinoco-          #+#    #+#             */
/*   Updated: 2025/11/08 11:16:51 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char	*string1;	
	const unsigned char	*string2;
	size_t				i;

	if (n == 0)
		return (0);
	string1 = (const unsigned char *)s1;
	string2 = (const unsigned char *)s2;
	i = 0;
	while (i < n)
	{
		if (string1[i] != string2[i])
			return (string1[i] - string2[i]);
		i++;
	}
	return (0);
}

/* int	main(void)
{
	const char *str1 = "ABC";
	const char *str2 = "ABc";
	int ret1;
	int ret2;

	printf("Testing with string %s and %s.\n\n", str1, str2);

	ret1 = ft_memcmp(str1, str2, 3);
	printf("Value returned with ft function: %d\n", ret1);

	ret2 = memcmp(str1, str2, 3);
	printf("Value returned with original function: %d\n", ret2);

	return (0);
} */