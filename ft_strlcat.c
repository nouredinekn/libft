/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkaoine <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 14:32:28 by nkaoine           #+#    #+#             */
/*   Updated: 2025/10/17 20:55:13 by nkaoine          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	lendst;
	size_t	lensrc;
	size_t	i;
	size_t	count;

	lendst = ft_strlen(dst);
	lensrc = ft_strlen(src);
	count = 0;
	i = lendst;
	if (size <= lendst)
		return (size + lensrc);
	while ((i < size -1) && src[count])
	{
		dst[i] = src[count];
		count++;
		i++;
	}
	dst[i] = '\0';
	return (lendst + lensrc);
}
