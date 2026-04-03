/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 22:41:27 by atinoco-          #+#    #+#             */
/*   Updated: 2025/10/18 22:41:27 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t	i;

	if (!dest && !src)
		return (NULL);
	i = 0;
	while (i < n)
	{
		((unsigned char *)dest)[i] = ((const unsigned char *)src)[i];
		i++;
	}
	return (dest);
}

/* int main(void)
{
    char str1[10] = "abcdefghi";
	char str2[10] = "";
	char str3[10] = "";

    printf("Original string: %s\n", str1);
    ft_memcpy(str2, str1, 5);
	printf("Copying first 5 with ft_memcpy: %s\n", str2);
	memcpy(str3, str1, 5);
    printf("Copying first 5 with memcpy: %s\n", str3);

    return (0);
} */