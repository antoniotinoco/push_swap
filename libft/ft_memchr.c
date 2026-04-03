/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 17:14:13 by atinoco-          #+#    #+#             */
/*   Updated: 2025/11/08 23:31:50 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*new_s;
	unsigned char		ch;
	size_t				i;

	new_s = (const unsigned char *)s;
	ch = (unsigned char)c;
	i = 0;
	while (i < n)
	{
		if (new_s[i] == ch)
			return ((void *)(new_s + i));
		i++;
	}
	return (NULL);
}

/* int main(void) 
{
   const char str1[] = "abDcDef";
   const char ch = 'D';

   char* result1 = (char*)ft_memchr(str1, ch, 5);
   char* result2 = (char*)memchr(str1, ch, 5);

   printf("Testing with string %s and char %c.\n\n", str1, ch);
   if (result1 != NULL)
   {
	printf("'%c' found at position %d. ", ch, result1 - str1);
	printf("Final string with ft function: '%s'\n", result1);
   }
   else
       printf("'%c' not found in the string\n", ch);

	if (result2 != NULL)
	{
		printf("'%c' found at position %d. ", ch, result2 - str1);
		printf("Final string with original function: '%s'\n", result2);
	}
   else
       printf("'%c' not found in the string\n", ch);

   return (0);
} */