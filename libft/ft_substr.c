/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 00:41:07 by atinoco-          #+#    #+#             */
/*   Updated: 2025/10/27 00:41:07 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*sub;
	size_t	i;
	size_t	s_len;

	if (!s)
		return (NULL);
	s_len = ft_strlen(s);
	if (start >= s_len)
		len = 0;
	else if (len > s_len - start)
		len = s_len - start;
	sub = malloc((len + 1) * sizeof(char));
	if (!sub)
		return (NULL);
	i = 0;
	while (i < len)
	{
		sub[i] = s[start];
		++start;
		++i;
	}
	sub[i] = '\0';
	return (sub);
}

/* int main(void)
{
	char const *string = "Hello, 42!";
	char *sub_string;

	printf("Original string: %s\n", string);
	sub_string = ft_substr(string, 0, 4);
	printf("String after ft function: %s\n", sub_string);

	free(sub_string);

	return(0);
} */
