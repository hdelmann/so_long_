/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdelmann <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/09 17:41:26 by hdelmann          #+#    #+#             */
/*   Updated: 2022/11/10 13:42:38 by hdelmann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_parsing(va_list l, const char *s, int i)
{
	if (s[i + 1] == 'c' && ++i)
		return (ft_putchar(va_arg(l, int)));
	if (s[i + 1] == 's' && ++i)
		return (ft_putstr(va_arg(l, char *)));
	if (s[i + 1] == '%' && ++i)
		return (ft_putchar('%'));
	if (s[i + 1] == 'i' && ++i)
		return (ft_putnbr(va_arg(l, int)));
	if (s[i + 1] == 'p' && ++i)
		return (ft_putstr("0x") + ft_putnbr_base(va_arg(l, unsigned long),
				"0123456789abcdef"));
	if (s[i + 1] == 'x' && ++i)
		return (ft_putnbr_base(va_arg(l, unsigned int), "0123456789abcdef"));
	if (s[i + 1] == 'X' && ++i)
		return (ft_putnbr_base(va_arg(l, unsigned int), "0123456789ABCDEF"));
	if (s[i + 1] == 'd' && ++i)
		return (ft_putnbr(va_arg(l, int)));
	if (s[i + 1] == 'u' && ++i)
		return (ft_putnbr_base(va_arg(l, unsigned int), "0123456789"));
	return (0);
}

int	ft_printf(const char *s, ...)
{
	size_t		i;
	va_list		l;
	int			p;

	va_start(l, s);
	i = 0;
	p = 0;
	while (s[i])
	{
		if (s[i] == '%')
		{
			p += ft_parsing(l, s, i);
			i++;
		}
		else
		{
			p++;
			write(1, &s[i], 1);
		}
		i++;
	}
	va_end(l);
	return (p);
}
