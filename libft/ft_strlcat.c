/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/20 11:41:29 by atinoco-          #+#    #+#             */
/*   Updated: 2025/11/08 22:49:24 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	j;
	size_t	len_src;
	size_t	len_dst;

	len_src = ft_strlen(src);
	len_dst = 0;
	while (len_dst < size && dst[len_dst])
		len_dst++;
	if (size <= len_dst)
		return (len_src + size);
	i = len_dst;
	j = 0;
	while (src[j] && i + 1 < size)
	{
		dst[i] = src[j];
		i++;
		j++;
	}
	dst[i] = '\0';
	return (len_src + len_dst);
}

/* int main(void)
{
	char dest1[20] = "Hello";
	char dest2[20] = "Hello";
	const char *src = " World!";

	size_t ret_1 = ft_strlcat(dest1, src, 13);
	printf("ft_strlcat: \"%s\", return: %zu\n", dest1, ret_1);

	size_t ret_2 = strlcat(dest2, src, 13);
	printf("strlcat:    \"%s\", return: %zu\n", dest2, ret_2);

	return (0);
} */