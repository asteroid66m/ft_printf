/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pointer.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 13:17:24 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/31 17:17:28 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdlib.h>

size_t   ft_hex_div(unsigned long nb)
{
    size_t  i;

    i = 0;
    while (nb)
    {
        nb = nb / 16;
        i++;
    }
    return (i);
}

int    ft_pointer(unsigned long nb)
{
    char    *pm;
    size_t  index;
    char    *hex;
    size_t  len;

    if (!nb)
        return (ft_string("(nil)"));
    hex = "0123456789abcdef";
    index = ft_hex_div(nb);
    pm = malloc(index + 1);
    if (!pm)
        return (0);
    pm[index] = '\0';
    index--;
    while (nb)
    {
        pm[index] = hex[nb % 16];
        nb /= 16;
        index--;
    }
    len = ft_string("0x");
    len += ft_string(pm);
    free(pm);
    return (len);
}