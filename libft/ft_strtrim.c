/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 23:49:05 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/22 17:34:10 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	s;
	size_t	e;

	if (!s1 || !set)
		return (NULL);
	s = 0;
	while (s1[s] != '\0' && ft_strchr(set, s1[s]))
		s++;
	e = ft_strlen(s1 + s);
	while (e && ft_strchr(set, s1[(s + e) - 1]))
		e--;
	return (ft_substr(s1, s, e));
}
