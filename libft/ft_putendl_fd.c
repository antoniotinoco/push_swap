/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atinoco- <atinoco-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 18:29:49 by atinoco-          #+#    #+#             */
/*   Updated: 2025/11/08 23:32:54 by atinoco-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putendl_fd(char *s, int fd)
{
	if (!s)
		return ;
	write(fd, s, ft_strlen(s));
	write(fd, "\n", 1);
}

/* int main(void)
{
	int fd;

	// Test 1: stdout
	write(1, "Test 1 - stdout:\n", 17);
	ft_putendl_fd("Hello, 42", 1);
	ft_putendl_fd("Another line", 1);

	// Test 2: stderr
	write(2, "Test 2 - stderr: ", 17);
	ft_putendl_fd("Error message", 2);

	// Test 3: file
	fd = open("test.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
	if (fd == -1)
		return (1);
	ft_putendl_fd("Line 1", fd);
	ft_putendl_fd("Line 2", fd);
	ft_putendl_fd("Line 3", fd);
	close(fd);
	write(1, "Test 3 - Write 'Line 1' to 'Line 3' in test.txt file\n", 66);

	return (0);
} */