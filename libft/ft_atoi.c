/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 19:34:52 by atinoco-          #+#    #+#             */
/*   Updated: 2025/11/06 07:37:04 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *nptr)
{
	int	sign;
	int	result;

	while (*nptr == ' ' || *nptr == '\t' || *nptr == '\n'
		|| *nptr == '\v' || *nptr == '\f' || *nptr == '\r')
	{
		nptr++;
	}
	sign = 1;
	if (*nptr == '+' || *nptr == '-')
	{
		if (*nptr == '-')
		{
			sign = -sign;
		}
		nptr++;
	}
	result = 0;
	while (*nptr >= '0' && *nptr <= '9')
	{
		result = result * 10 + (*nptr - '0');
		nptr++;
	}
	return (result * sign);
}

/* int	main(void)
{
	char *strToConvert;
	int	ConvertedStr1;
	int	ConvertedStr2;

	strToConvert = "   -1234ab5674";
	printf("String to be converted: %s\n", strToConvert);
	
	ConvertedStr1 = ft_atoi(strToConvert);
	printf("Converted to integer with ft function: %d\n", ConvertedStr1);

	ConvertedStr2 = atoi(strToConvert);
	printf("Converted to integer with original function: %d\n", ConvertedStr2);
	
	return (0);
} */