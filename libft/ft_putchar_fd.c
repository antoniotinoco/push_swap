/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 17:20:45 by atinoco-          #+#    #+#             */
/*   Updated: 2025/11/08 22:11:38 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
}

/* int main(void)
{
	int fd;

	// Test 1: Write to stdout (fd = 1)
	write(1, "Test 1 - stdout: ", 17);
	ft_putchar_fd('A', 1);
	ft_putchar_fd('\n', 1);

	// Test 2: Write to stderr (fd = 2)
	write(2, "Test 2 - stderr: ", 17);
	ft_putchar_fd('B', 2);
	ft_putchar_fd('\n', 2);

	// Test 3: Write to a file
	fd = open("test.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
	if (fd == -1)
	{
		write(2, "Error opening file\n", 19);
		return (1);
	}
	ft_putchar_fd('H', fd);
	ft_putchar_fd('e', fd);
	ft_putchar_fd('l', fd);
	ft_putchar_fd('l', fd);
	ft_putchar_fd('o', fd);
	ft_putchar_fd('\n', fd);
	close(fd);
	write(1, "Test 3 - Write 'Hello' in test.txt file\n", 42);

	return (0);
} */