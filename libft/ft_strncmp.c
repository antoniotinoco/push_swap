/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 17:39:25 by atinoco-          #+#    #+#             */
/*   Updated: 2025/11/08 23:44:03 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n && s1[i] && s2[i])
	{
		if (s1[i] != s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	if (i < n)
		return ((unsigned char)s1[i] - (unsigned char)s2[i]);
	return (0);
}

/* int main(void)
{
    const char *a = "Hello";
    const char *b = "HelLo";
    const char *c = "HelloWorld";

	printf("|| Testing strings '%s' and '%s' ||\n", a, b);
    printf("Case 1 for the ft (equal character): %d\n", ft_strncmp(b, a, 3));
	printf("Case 1 for the original (equal character): %d\n", strncmp(b, a, 3));

	printf("\n");

    printf("Case 2 for the ft (diff at pos 4): %d\n", ft_strncmp(b, a, 4));
	printf("Case 2 for the original (diff at pos 4): %d\n", strncmp(b, a, 4));

	printf("\n");

	printf("|| Testing strings '%s' and '%s' ||\n", a, c);
    printf("Case 3 for the ft (shorter string): %d\n", ft_strncmp(a, c, 10));
	printf("Case 3 for the original (shorter string): %d\n", strncmp(a, c, 10));
    
	return (0);
} */