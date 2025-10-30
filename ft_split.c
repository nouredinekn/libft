/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkaoine <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 01:59:16 by nkaoine           #+#    #+#             */
/*   Updated: 2025/10/25 01:56:47 by nkaoine          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_words(char const *s, char c)
{
	int	i;
	int	in;
	int	words;

	in = 0;
	i = 0;
	words = 0;
	while (s[i])
	{
		if (s[i] != c && in == 0)
		{
			in = 1;
			words++;
		}
		else if (s[i] == c)
			in = 0;
		i++;
	}
	return (words);
}

static int	len_word(char const *s, char c)
{
	int	len;

	len = 0;
	while (*s)
	{
		if (*s == c)
			break ;
		s++;
		len++;
	}
	return (len);
}

static int	alloc_me(char **re, char const *s, char c, int j)
{
	re[j] = malloc(sizeof(char) * (len_word(s, c) + 1));
	if (!re[j])
	{
		while (j >= 0)
			free(re[j--]);
		free(re);
		return (0);
	}
	return (1);
}

static void	insert(char **re, char const *s, char c, int j)
{
	int	d;

	d = 0;
	while (*s)
	{
		if (*s != c)
		{
			if (d == 0)
			{
				if (!alloc_me(re, s, c, j))
					return ;
			}
			re[j][d++] = *s;
		}
		else if (d > 0)
		{
			re[j++][d] = '\0';
			d = 0;
		}
		s++;
	}
	if (d > 0)
		re[j++][d] = '\0';
	re[j] = NULL;
}

char	**ft_split(char const *s, char c)
{
	int		j;
	char	**re;
	int		words;

	j = 0;
	if (!s)
		return (NULL);
	if (!s[0])
	{
		re = malloc(sizeof(char *));
		if (!re)
			return (NULL);
		re[0] = NULL;
		return (re);
	}
	words = count_words(s, c);
	re = malloc(sizeof(char *) * (words + 1));
	if (!re)
		return (NULL);
	while (*s == c)
		s++;
	insert(re, s, c, j);
	return (re);
}
