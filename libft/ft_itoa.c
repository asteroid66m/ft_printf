/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 20:43:17 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/23 23:02:13 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stddef.h>

static size_t	ft_div(int n)
{
	size_t	len;

	len = 0;
	if (!n || n < 0)
		len++;
	while (n != 0)
	{
		n /= 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	size_t		len;
	long long	np;
	char		*p;

	np = n;
	len = ft_div(np);
	p = malloc(len + 1);
	if (!p)
		return (NULL);
	p[len] = '\0';
	len--;
	if (!np)
		*p = '0';
	else if (np < 0)
	{
		*p = '-';
		np = -np;
	}
	while (np != 0)
	{
		p[len] = (np % 10) + '0';
		np /= 10;
		len--;
	}
	return (p);
}
