/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_unsigned_decimal.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 16:34:22 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/31 16:50:43 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdlib.h>

static size_t   ft_unsigned_decimal_div(unsigned int nb)
{
    size_t  i;

    i = 0;
    while (nb)
    {
        nb /= 10;
        i++;
    }
    return (i);
}

int ft_unsigned_decimal(unsigned int nb)
{
    size_t  index;
    char    *pm;
    size_t  len;

    if (!nb)
        return (ft_character('0'));
    index = ft_unsigned_decimal_div(nb);
    pm = malloc(index + 1);
    if (!pm)
        return (0);
    pm[index] = '\0';
    index--;
    while (nb)
    {
        pm[index] = (nb % 10) + '0';
        nb /= 10;
        index--;
    }
    len = ft_string(pm);
    free(pm);
    return (len);
}