/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 19:22:13 by atinoco-          #+#    #+#             */
/*   Updated: 2025/11/08 23:09:05 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	size_t	i;
	char	*tab;

	if (!s || !f)
		return (NULL);
	tab = (char *)malloc((ft_strlen(s) + 1) * sizeof(char));
	if (!tab)
		return (NULL);
	i = 0;
	while (s[i])
	{
		tab[i] = f(i, s[i]);
		i++;
	}
	tab[i] = '\0';
	return (tab);
}

/* static char uppercase_even(unsigned int i, char c)
{
	if (i % 2 == 0 && c >= 'a' && c <= 'z')
		return (c - 32);
	return (c);
}

int main(void)
{
	char const *string = "hello world";
	char *result;
	
	printf("Original: %s\n", string);
	printf("Calling a function that uppercases characters at even indices...\n");
	result = ft_strmapi(string, &uppercase_even);
	printf("Uppercase: %s\n", result);
	free(result);
	
	return (0);
} */