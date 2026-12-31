/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hexadecimal.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 15:01:26 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/31 17:19:03 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdlib.h>

int    ft_hexadecimal(unsigned int nb, char c)
{
    char    *hex;
    char    *pm;
    size_t  index;
    size_t  len;

    if (!nb)
        return (ft_character('0'));
    hex = "0123456789abcdef";
    index = ft_hex_div(nb);
    pm = malloc(index + 1);
    if (!pm)
        return (0);
    pm[index] = '\0';
    index--;
    while (nb)
    {
        pm[index] = (hex[nb % 16]);
        if (c == 'X')
            pm[index] = ft_toupper(hex[nb % 16]);
        nb /= 16;
        index--;
    }
    len = ft_string(pm);
    free(pm);
    return (len);
}