/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 23:06:46 by atinoco-          #+#    #+#             */
/*   Updated: 2025/10/20 23:06:46 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	unsigned char	ch;
	const char		*last;

	ch = (unsigned char)c;
	last = NULL;
	while (*s)
	{
		if ((unsigned char)*s == ch)
			last = s;
		s++;
	}
	if (ch == '\0')
		return ((char *)s);
	return ((char *)last);
}

/* int main(void)
{
    const char *text = "Hello, 42!";
    char *res_1;
	char *res_2;

	printf("String: %s\n", text);

    res_1 = ft_strrchr(text, 'l');
    printf("Last 'l' with ft function: %s\n", res_1);

	res_2 = strrchr(text, 'l');
    printf("Last 'l' with original function: %s\n", res_2);

    return (0);
} */