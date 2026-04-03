/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 08:55:43 by atinoco-          #+#    #+#             */
/*   Updated: 2025/10/17 08:55:43 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *str, int c, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		((char *)str)[i] = (unsigned char)c;
		i++;
	}
	return (str);
}

/* int main(void)
{
    char str1[10] = "abcdefghi";
	char str2[10] = "abcdefghi";

    printf("Before calling the function: %s\n", str1);
    ft_memset(str1, 48, 5);
	printf("After ft_memset:  %s\n", str1);
	memset(str2, 48, 5);
    printf("After memset:  %s\n", str2);

    return (0);
} */