/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 18:15:42 by atinoco-          #+#    #+#             */
/*   Updated: 2025/11/09 00:27:14 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;

	if (*little == '\0')
		return ((char *)big);
	i = 0;
	while (i < len && big[i])
	{
		j = 0;
		while (big[i + j] == little[j] && (i + j) < len && little[j])
		{
			j++;
		}
		if (little[j] == '\0')
			return ((char *)&big[i]);
		i++;
	}
	return (NULL);
}

/* int main(void)
{
	const char *largestring = "Foo Bar Baz";
    const char *smallstring = "Bar";
    char *ptr1;
	char *ptr2;

    ptr1 = ft_strnstr(largestring, smallstring, 11);
	printf("Big string: %s || Small string: %s\n", largestring, smallstring);
	printf("\nString with the ft function: %s\n", ptr1);

	ptr2 = strnstr(largestring, smallstring, 11);
	printf("\nString with the original function: %s\n", ptr2);

	return (0);
} */