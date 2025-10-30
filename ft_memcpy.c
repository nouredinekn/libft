/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkaoine <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:08:26 by nkaoine           #+#    #+#             */
/*   Updated: 2025/10/18 00:19:30 by nkaoine          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*pd;
	unsigned char	*ps;
	size_t			i;

	ps = (unsigned char *) src;
	pd = (unsigned char *) dest;
	i = 0 ;
	while (i < n)
	{
		pd[i] = ps[i];
		i++;
	}
	return (dest);
}
