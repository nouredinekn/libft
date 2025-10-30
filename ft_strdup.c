/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkaoine <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 21:18:36 by nkaoine           #+#    #+#             */
/*   Updated: 2025/10/22 23:40:25 by nkaoine          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*scp;
	int		i;

	if (!s)
		return (NULL);
	scp = malloc(sizeof(char) * (ft_strlen(s) + 1));
	i = 0;
	if (!scp)
		return (NULL);
	while (s[i])
	{
		scp[i] = s[i];
		i++;
	}
	scp[i] = '\0';
	return (scp);
}
