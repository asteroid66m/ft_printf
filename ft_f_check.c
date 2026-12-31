/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_f_check.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 22:45:25 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/31 18:16:39 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_f_check(va_list *box, char c)
{
	if (c == 'c')
		return (ft_character(va_arg(*box, int)));
	else if (c == 's')
		return (ft_string(va_arg(*box, char *)));
    else if (c == 'p')
        return (ft_pointer((unsigned long)va_arg(*box, void *)));
    else if (c == 'd' || c == 'i')
        return (ft_decimal(va_arg(*box, int)));
    else if (c == 'u')
        return (ft_unsigned_decimal(va_arg(*box, unsigned int)));
    else if (c == 'x' || c == 'X')
       return (ft_hexadecimal(va_arg(*box, unsigned int), c));
    else if (c == '%')
        return (ft_character('%'));
    else
        return (ft_character('%') + ft_character(c));
}
