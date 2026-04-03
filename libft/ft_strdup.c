/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 23:21:58 by atinoco-          #+#    #+#             */
/*   Updated: 2025/11/08 22:43:03 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*dup;
	size_t	i;

	dup = malloc(((ft_strlen(s)) + 1) * sizeof(char));
	if (!dup)
		return (NULL);
	i = 0;
	while (s[i] != '\0')
	{
		dup[i] = s[i];
		i++;
	}
	dup[i] = '\0';
	return (dup);
}

/* int main(void)
{
    const char *string = "Hello, 42!";
    char *duplicate1;
	char *duplicate2;

    duplicate1 = ft_strdup(string);
    if (!duplicate1)
        return (1);

    printf("Original:  %s\n", string);
    printf("Duplicate with ft function: %s\n", duplicate1);

    free(duplicate1);

	duplicate2 = strdup(string);
    if (!duplicate2)
        return (1);

    printf("Duplicate with original function: %s\n", duplicate2);

    free(duplicate2);
    return (0);
} */