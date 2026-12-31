/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_decimal.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 00:47:30 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/31 18:35:31 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdlib.h>

int    ft_decimal(int d)
{
    char    *pm;
    int len;

    pm = ft_itoa(d);
    if (!pm)
        return (0);
    len = ft_string(pm);
    free(pm);
    return (len);
}