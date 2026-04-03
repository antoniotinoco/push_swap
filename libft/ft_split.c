/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 23:00:30 by atinoco-          #+#    #+#             */
/*   Updated: 2025/10/28 23:00:30 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_words(char const *s, char c)
{
	size_t	count;
	size_t	i;

	count = 0;
	i = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
			count++;
		while (s[i] && s[i] != c)
			i++;
	}
	return (count);
}

static char	*extract_word(char const *s, char c)
{
	size_t	len;
	char	*word;
	size_t	i;

	len = 0;
	while (s[len] && s[len] != c)
		len++;
	word = malloc((len + 1) * sizeof(char));
	if (!word)
		return (NULL);
	i = 0;
	while (i < len)
	{
		word[i] = s[i];
		i++;
	}
	word[i] = '\0';
	return (word);
}

static void	free_all(char **result, size_t count)
{
	size_t	i;

	i = 0;
	while (i < count)
		free(result[i++]);
	free(result);
}

static char	**fill_result(char **result, char const *s, char c)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
		{
			result[j] = extract_word(&s[i], c);
			if (!result[j])
			{
				free_all(result, j);
				return (NULL);
			}
			j++;
		}
		while (s[i] && s[i] != c)
			i++;
	}
	result[j] = NULL;
	return (result);
}

char	**ft_split(char const *s, char c)
{
	char	**result;

	if (!s)
		return (NULL);
	result = malloc(sizeof(char *) * (count_words(s, c) + 1));
	if (!result)
		return (NULL);
	return (fill_result(result, s, c));
}

/* int	main(void)
{
	char	**result;
	int		i;

	printf("Test 1 (trimming spaces) || 'Hello world this is a test'\n");
	result = ft_split("Hello world this is a test", ' ');
	i = 0;
	while (result[i])
	{
		printf("[%d]: '%s'\n", i, result[i]);
		free(result[i]);
		i++;
	}
	free(result);

	printf("\nTest 2 (trimming spaces) || '   trim   these   spaces   '\n");
	result = ft_split("   trim   these   spaces   ", ' ');
	i = 0;
	while (result[i])
	{
		printf("[%d]: '%s'\n", i, result[i]);
		free(result[i]);
		i++;
	}
	free(result);

	printf("\nTest 3 (no separators in string) || 'HelloWorld'\n");
	result = ft_split("HelloWorld", ',');
	i = 0;
	while (result[i])
	{
		printf("[%d]: '%s'\n", i, result[i]);
		free(result[i]);
		i++;
	}
	free(result);

	printf("\nTest 4 (all separators in string) || ',,,,,'\n");
	result = ft_split(",,,,,", ',');
	i = 0;
	while (result[i])
	{
		printf("[%d]: '%s'\n", i, result[i]);
		free(result[i]);
		i++;
	}
	free(result);
	printf("\x1b[3mnothing to split\x1b[0m\n");

	return (0);
} */
