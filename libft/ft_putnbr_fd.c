/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 19:04:16 by atinoco-          #+#    #+#             */
/*   Updated: 2025/11/08 22:15:28 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	char	result;

	if (n == -2147483648)
	{
		write(fd, "-2147483648", 11);
		return ;
	}
	if (n < 0)
	{
		write(fd, "-", 1);
		n = -n;
	}
	if (n >= 10)
		ft_putnbr_fd(n / 10, fd);
	result = (n % 10) + '0';
	write(fd, &result, 1);
}

/* int main(void)
{
	int fd;

	// Test 1: stdout
	write(1, "Test 1 - stdout: ", 17);
	ft_putnbr_fd(42, 1);
	ft_putchar_fd('\n', 1);

	// Test 2: stderr
	write(2, "Test 2 - stderr: ", 17);
	ft_putnbr_fd(-123, 2);
	ft_putchar_fd('\n', 1);

	// Test 3: file
	fd = open("test.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
	if (fd == -1)
		return (1);
	ft_putnbr_fd(-2147483648, fd);
	close(fd);
	write(1, "Test 3 - Write '-2147483648' in test.txt file\n", 48);

	return (0);
} */