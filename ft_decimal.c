/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_decimal.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 00:47:30 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/31 17:18:06 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdlib.h>

int    ft_decimal(int d)
{
    char    *ps;
    int len;

    ps = ft_itoa(d);
    if (!ps)
        return (0);
    len = ft_string(ps);
    free(ps);
    return (len);
}