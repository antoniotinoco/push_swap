/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 23:44:03 by atinoco-          #+#    #+#             */
/*   Updated: 2025/10/29 23:44:03 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	number_length(long n)
{
	size_t	count;

	if (n == 0)
		return (1);
	count = 0;
	if (n < 0)
	{
		count = 1;
		n = -n;
	}
	while (n > 0)
	{
		n /= 10;
		count++;
	}
	return (count);
}

char	*ft_itoa(int n)
{
	char	*string;
	size_t	len;
	long	num;

	num = (long)n;
	len = number_length(num);
	string = malloc((len + 1) * sizeof(char));
	if (!string)
		return (NULL);
	string[len] = '\0';
	if (num < 0)
	{
		string[0] = '-';
		num = -num;
	}
	if (num == 0)
		string[0] = '0';
	while (num > 0)
	{
		string[len - 1] = (num % 10) + '0';
		num = num / 10;
		len--;
	}
	return (string);
}

/* int	main(void)
{
	char *str1;
	char *str2;
	char *str3;
	
	str1 = ft_itoa(42);
	printf("|| Testing with 42 ||\n");
	printf("Result: %s\n\n", str1);
	free(str1);

	str2 = ft_itoa(INT_MAX);
	printf("|| Testing with INT_MAX ||\n");
	printf("Result: %s\n\n", str2);
	free(str2);

	str3 = ft_itoa(INT_MIN);
	printf("|| Testing with INT_MIN ||\n");
	printf("Result: %s\n", str3);
	free(str3);

	return (0);
} */