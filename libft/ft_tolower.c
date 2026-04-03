/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 22:19:01 by atinoco-          #+#    #+#             */
/*   Updated: 2025/10/20 22:19:01 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int c)
{
	if (c >= 65 && c <= 90)
		return (c + 32);
	return (c);
}

/* int main(void)
{
	char ch = 'G';

    printf("|| Testing ft_tolower ||\n");
    printf("Original function: %c in lowercase is represented as %c.\n",
		    ch, tolower(ch));
	printf("ft function: %c in lowercase is represented as %c.\n",
		    ch, ft_tolower(ch));

    return (0);
} */