/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 18:05:55 by atinoco-          #+#    #+#             */
/*   Updated: 2025/11/08 23:33:18 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putstr_fd(char *s, int fd)
{
	if (!s)
		return ;
	write(fd, s, ft_strlen(s));
}

/* int main(void)
{
	int fd;

	// Test 1: Write to stdout (fd = 1)
	write(1, "Test 1 - stdout: ", 17);
	ft_putstr_fd("Hello, 42\n", 1);

	// Test 2: Write to stderr (fd = 2)
	write(2, "Test 2 - stderr: ", 17);
	ft_putstr_fd("Bye, 42\n", 2);

	// Test 3: Write to a file
	fd = open("test.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
	if (fd == -1)
	{
		write(2, "Error opening file\n", 19);
		return (1);
	}
	ft_putstr_fd("This message is a message.\n", fd);
	close(fd);
	write(1, "Test 3 - Write a message in test.txt file\n", 62);

	return (0);
} */