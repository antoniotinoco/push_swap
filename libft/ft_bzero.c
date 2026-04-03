/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 23:21:05 by atinoco-          #+#    #+#             */
/*   Updated: 2025/10/18 23:21:05 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *str, size_t n)
{
	if (n == 0)
		return ;
	ft_memset(str, 0, n);
}

/* int main(void)
{
    char str1[10] = "abcdefghi";
	char str2[10] = "abcdefghi";

	printf("Before calling the functions: %s\n", str1);
    ft_bzero(str1, 5);
	printf("After ft_bzero: \n");
	for (size_t i = 0; i < 10; i++)
    	printf("[%d] ", str1[i]);
		printf("\n");
	bzero(str2, 5);
	printf("After bzero: \n");
	for (size_t i = 0; i < 10; i++)
    	printf("[%d] ", str2[i]);
		printf("\n");

    return (0);
} */