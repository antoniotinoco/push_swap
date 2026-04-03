/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 17:35:58 by atinoco-          #+#    #+#             */
/*   Updated: 2025/11/08 23:33:59 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *str)
{
	size_t	len;

	len = 0;
	while (str[len])
		++len;
	return (len);
}

/* int main(void)
{
    char *string = "Hello, 42!";

    printf("|| Testing ft_strlen with '%s' ||\n", string);
	printf("Size of string with original function: %zu\n", strlen(string));
	printf("Size of string with ft function: %zu\n", ft_strlen(string));

    return (0);
} */