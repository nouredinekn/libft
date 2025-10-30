/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkaoine <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 04:22:07 by nkaoine           #+#    #+#             */
/*   Updated: 2025/10/19 20:41:18 by nkaoine          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_num(int n)
{
	int	i;

	if (n == -2147483648)
		return (11);
	i = 1;
	if (n < 0)
	{
		n *= -1;
		i++;
	}
	while (n > 9)
	{
		n = n / 10;
		i++;
	}
	return (i);
}

static char	*antinorm(char *temp, int n, char *s)
{
	int		i;
	int		j;

	i = 0;
	j = 0;
	if (n < 0)
	{
		s[j++] = '-';
		n *= -1;
	}
	while (n > 9)
	{
		temp[i++] = (n % 10) + '0';
		n = n / 10;
	}
	temp[i] = n + '0';
	while (i >= 0)
		s[j++] = temp[i--];
	s[j] = '\0';
	return (s);
}

char	*ft_itoa(int n)
{
	char	*s;
	char	temp[12];

	if (n == -2147483648)
		return (ft_strdup("-2147483648"));
	s = malloc(sizeof(char) * (count_num(n) + 1));
	if (!s)
		return (NULL);
	return (antinorm(temp, n, s));
}
