/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 00:14:27 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/31 17:06:34 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

#include "libft/libft.h"
#include <stddef.h>
#include <stdarg.h>
#include <stdint.h>

int	ft_printf(const char *f, ...);
int	ft_f_check(va_list *box, char c);
int    ft_character(char c);
int    ft_string(char *s);
int	ft_decimal(int d);
int    ft_pointer(unsigned long nb);
size_t   ft_hex_div(unsigned long nb);
int	ft_hexadecimal(unsigned int nb, char c);
int ft_unsigned_decimal(unsigned int nb);

#endif
