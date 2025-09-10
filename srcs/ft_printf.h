/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdelmann <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/10 12:03:58 by hdelmann          #+#    #+#             */
/*   Updated: 2022/11/23 20:20:05 by hdelmann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int		ft_parsing(va_list l, const char *s, int i);
int		ft_printf(const char *s, ...);
int		ft_putchar(char a);
int		ft_putstr(char *s);
int		ft_putnbr(int nb);
int		str_len(char *str);
int		ft_putnbr_base(unsigned long nbr, char *base);

#endif
