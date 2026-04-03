/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 22:26:39 by atinoco-          #+#    #+#             */
/*   Updated: 2025/10/20 22:26:39 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	unsigned char	ch;

	ch = (unsigned char)c;
	while (*s)
	{
		if ((unsigned char)*s == ch)
			return ((char *)s);
		s++;
	}
	if (ch == '\0')
		return ((char *)s);
	return (NULL);
}

/* int main(void)
{
    const char *text = "Hello, 42!";
    char *res_1;
	char *res_2;

	printf("Testing string: %s\n", text);

    res_1 = ft_strchr(text, 'o');
    printf("First 'o' with ft function: %s\n", res_1);

	res_2 = strchr(text, 'o');
    printf("First 'o' with original function: %s\n", res_2);

    return (0);
} */