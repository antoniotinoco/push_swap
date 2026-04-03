/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 23:49:10 by atinoco-          #+#    #+#             */
/*   Updated: 2025/10/26 23:49:10 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*ptr;

	if (size && nmemb && (SIZE_MAX / nmemb) < size)
		return (NULL);
	ptr = malloc(nmemb * size);
	if (!ptr)
		return (NULL);
	ft_memset(ptr, 0, nmemb * size);
	return (ptr);
}

/* int main(void)
{
	int *std = calloc(3, sizeof(int));
	int *ft = ft_calloc(3, sizeof(int));

	printf("calloc result: %d %d %d\n", std[0], std[1], std[2]);
	printf("ft_calloc result: %d %d %d\n", ft[0], ft[1], ft[2]);

	free(std);
	free(ft);

	return (0);
} */