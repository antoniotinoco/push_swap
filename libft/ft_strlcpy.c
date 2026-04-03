/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 17:43:45 by atinoco-          #+#    #+#             */
/*   Updated: 2025/11/08 23:06:44 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t dst_size)
{
	size_t	len;
	size_t	i;

	len = ft_strlen(src);
	if (dst_size == 0)
	{
		return (len);
	}
	i = 0;
	while ((i < dst_size - 1) && (src[i]))
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (len);
}

/* int main(void)
{
    const char src[] = "Hello, 42!";
    char dest[20];
    unsigned int ret;
	unsigned int ret_ofc;

    ret = ft_strlcpy(dest, src, 20);
	ret_ofc = strlcpy(dest, src, 20);
    printf("Case 1 (enough space)\n");
    printf("ft return: %u, Dest: \"%s\"\n\n", ret, dest);
	printf("Official function return: %u, Dest: \"%s\"\n\n", ret_ofc, dest);

    ret = ft_strlcpy(dest, src, 5);
	ret_ofc = strlcpy(dest, src, 5);
    printf("Case 2 (small buffer)\n");
    printf("ft return: %u, Dest: \"%s\"\n\n", ret, dest);
	printf("Official function return: %u, Dest: \"%s\"\n\n", ret_ofc, dest);

    ret = ft_strlcpy(dest, src, 0);
	ret_ofc = strlcpy(dest, src, 0);
    printf("Case 3 (size = 0)\n");
    printf("ft return: %u, Dest unchanged: \"%s\"\n\n", ret, dest);
	printf("Official function return: %u, Dest: \"%s\"\n\n", ret_ofc, dest);

    return (0);
} */