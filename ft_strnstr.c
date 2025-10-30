/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkaoine <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 01:13:53 by nkaoine           #+#    #+#             */
/*   Updated: 2025/10/22 23:39:46 by nkaoine          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*cat_strnstr(const char *big,
							const char *little,
							size_t len,
							size_t st)
{
	size_t	i;

	i = 0;
	while (big[i] && i < len)
	{
		if (big[i] == little[st])
		{
			st++;
			if (st == (ft_strlen(little)))
				return ((char *)&big[i - st + 1]);
		}
		else
		{
			i -= st;
			if (st > 0)
			{
				st = 0;
				i++;
				continue ;
			}
		}
		i++;
	}
	return (NULL);
}

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	start;

	start = 0;
	if (*little == '\0')
		return ((char *)big);
	return (cat_strnstr(big, little, len, start));
}
