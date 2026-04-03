/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 19:18:18 by atinoco-          #+#    #+#             */
/*   Updated: 2025/10/19 19:18:18 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t	i;

	if (!dest && !src)
		return (NULL);
	i = 0;
	if (((unsigned char *)dest) > ((const unsigned char *)src))
	{
		while (n > i)
		{
			((unsigned char *)dest)[n - 1]
				= ((const unsigned char *)src)[n - 1];
			n--;
		}
	}
	else
	{
		while (i < n)
		{
			((unsigned char *)dest)[i] = ((const unsigned char *)src)[i];
			i++;
		}
	}
	return (dest);
}

/* int main(void)
{
    char str1[20] = "012345678";
    char str2[20] = "012345678";
	char str3[20] = "012345678";
    char str4[20] = "012345678";

    printf("Before overlap (forward copy):\n");
    printf("str1: %s\n", str1);
    ft_memmove(str1, str1 + 2, 5);
    printf("After ft_memmove (forward): %s\n", str1);
	memmove(str2, str2 + 2, 5);
    printf("After memmove (forward): %s\n", str2);

    printf("\nBefore overlap (backward copy):\n");
    printf("str2: %s\n", str3);
    ft_memmove(str3 + 2, str3, 5);
    printf("After ft_memmove (backward): %s\n", str3);
	memmove(str4 + 2, str4, 5);
    printf("After memmove (backward): %s\n", str4);

    return 0;
} */