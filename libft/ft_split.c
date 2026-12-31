/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 09:51:16 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/23 23:25:11 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static char	**ft_free(char **p, size_t j)
{
	size_t	i;

	i = 0;
	while (i < j)
	{
		free(p[i]);
		i++;
	}
	free(p);
	return (NULL);
}

static size_t	ft_wlen(const char *s, char c)
{
	size_t	i;
	size_t	len;

	len = 0;
	i = 0;
	while (s[i] != '\0' && s[i] != c)
	{
		len++;
		i++;
	}
	return (len);
}

static size_t	ft_wordgroup(const char *s, char c)
{
	size_t	grp;
	size_t	i;

	i = 0;
	grp = 0;
	while (s[i] != '\0')
	{
		if (s[i] != c)
		{
			grp++;
			while (s[i] != '\0' && s[i] != c)
				i++;
		}
		else
			i++;
	}
	return (grp);
}

static char	*ft_inbox(const char *s, size_t start, char c)
{
	size_t	len;

	len = ft_wlen(s + start, c);
	return (ft_substr(s, start, len));
}

char	**ft_split(char const *s, char c)
{
	char	**box;
	size_t	inbox;
	size_t	j;
	size_t	i;

	if (!s)
		return (NULL);
	inbox = ft_wordgroup(s, c);
	box = malloc(sizeof(char *) * (inbox + 1));
	if (!box)
		return (NULL);
	i = 0;
	j = 0;
	while (j < inbox)
	{
		while (s[i] != '\0' && s[i] == c)
			i++;
		box[j] = ft_inbox(s, i, c);
		if (!box[j])
			return (ft_free(box, j));
		i += ft_wlen(s + i, c);
		j++;
	}
	box[j] = NULL;
	return (box);
}
