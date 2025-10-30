/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkaoine <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 21:35:11 by nkaoine           #+#    #+#             */
/*   Updated: 2025/10/22 23:40:04 by nkaoine          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	lensrc;
	char	*pd;
	char	*ps;

	pd = (char *)dst;
	ps = (char *)src;
	lensrc = ft_strlen(ps);
	if (size <= 0)
		return (lensrc);
	i = 0;
	while (i < size - 1 && ps[i] != '\0')
	{
		pd[i] = ps[i];
		i++;
	}
	pd[i] = '\0';
	return (lensrc);
}
