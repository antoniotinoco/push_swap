/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 17:47:58 by atinoco-          #+#    #+#             */
/*   Updated: 2025/11/08 23:22:27 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_toupper(int c)
{
	if (c >= 97 && c <= 122)
		return (c - 32);
	return (c);
}

/* int main(void)
{
	char ch = 'g';

    printf("|| Testing ft_toupper ||\n");
    printf("Original function: %c in uppercase is represented as %c.\n",
		    ch, toupper(ch));
	printf("ft function: %c in uppercase is represented as %c.\n",
		    ch, ft_toupper(ch));

    return (0);
} */