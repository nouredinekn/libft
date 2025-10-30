/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkaoine <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 23:20:48 by nkaoine           #+#    #+#             */
/*   Updated: 2025/10/25 20:18:18 by nkaoine          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	ft_print(int i, char *str, int n, int fd)
{
	str[i] = n + '0';
	while (i >= 0)
	{
		write(fd, &str[i], 1);
		i--;
	}
}

void	ft_putnbr_fd(int n, int fd)
{
	char	str[11];
	int		i;

	if (fd < 0)
		return ;
	i = 0;
	if (n == -2147483648)
	{
		write(fd, "-2147483648", 11);
	}
	else
	{
		if (n < 0)
		{
			n = n * (-1);
			write(fd, "-", 1);
		}
		while (!(n >= 0 && n <= 9))
		{
			str[i] = (n % 10) + '0';
			n = n / 10;
			i++;
		}
		ft_print(i, str, n, fd);
	}
}
