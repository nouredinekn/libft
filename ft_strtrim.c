/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkaoine <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 23:15:28 by nkaoine           #+#    #+#             */
/*   Updated: 2025/10/19 00:59:44 by nkaoine          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	if_in(char const *str, char in)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if ((char) str[i] == in)
		{
			return (1);
		}
		i++;
	}
	return (0);
}

static size_t	count_start(char const *s1, char const *set)
{
	size_t	i;

	i = 0;
	while (s1[i] && if_in(set, s1[i]))
		i++;
	return (i);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	size_t	j;
	size_t	count;
	char	*trim;

	if (!s1)
		return (ft_strdup(""));
	i = count_start(s1, set);
	j = ft_strlen(s1);
	if (j == i)
		return (ft_strdup(""));
	j--;
	while (j > i && if_in(set, s1[j]))
		j--;
	trim = malloc(sizeof(char) * (j - i + 2));
	count = 0;
	if (!trim)
		return (NULL);
	while (i <= j)
	{
		trim[count++] = s1[i];
		i++;
	}
	trim[count] = '\0';
	return (trim);
}
