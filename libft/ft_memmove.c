/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 10:13:29 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/23 23:09:09 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*pd;
	const unsigned char	*ps;

	if (!n || dest == src)
		return (dest);
	pd = dest;
	ps = src;
	if (pd > ps && ps + n - 1 >= pd)
	{
		while (n)
		{
			n--;
			pd[n] = ps[n];
		}
		return (dest);
	}
	return (ft_memcpy(dest, src, n));
}
