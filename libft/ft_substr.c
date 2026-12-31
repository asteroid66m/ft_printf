/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 18:58:29 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/22 17:35:22 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*ps;
	size_t	i;

	if (!s)
		return (NULL);
	if (!len || start >= ft_strlen(s))
		return (ft_calloc(1, 1));
	i = 0;
	while (i < len && s[start + i] != '\0')
		i++;
	ps = malloc(i + 1);
	if (!ps)
		return (NULL);
	ft_strlcpy(ps, s + start, i + 1);
	return (ps);
}
