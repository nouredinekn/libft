/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkaoine <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:56:29 by nkaoine           #+#    #+#             */
/*   Updated: 2025/10/16 18:40:57 by nkaoine          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*pd;
	unsigned char	*ps;

	pd = (unsigned char *) dest;
	ps = (unsigned char *) src;
	if (ps >= pd)
	{
		return (ft_memcpy(dest, src, n));
	}
	else
	{
		while (n > 0)
		{
			*(pd + n - 1) = ps[n - 1];
			n--;
		}
	}
	return (dest);
}
