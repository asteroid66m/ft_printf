/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 00:11:43 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/31 17:02:49 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *f, ...)
{
	va_list	box;
	size_t	i;
	size_t	len;

	if (!f)
		return (-1);
	va_start(box, f);
	len = 0;
	i = 0;
	while (f[i] != '\0')
	{
		if (f[i] == '%' && f[i + 1] != '\0')
		{
			i++;
			len += ft_f_check(&box, f[i]);
		}
		else
			len += ft_character(f[i]);
		i++;
	}
	va_end(box);
	return (len);
}
