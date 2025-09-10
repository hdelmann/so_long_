/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fct_util.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdelmann <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/09 17:54:15 by hdelmann          #+#    #+#             */
/*   Updated: 2022/11/22 17:29:00 by hdelmann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(char a)
{
	write(1, &a, 1);
	return (1);
}

int	ft_putstr(char *s)
{
	int	i;

	if (!s)
		return (write(1, "(null)", 6));
	i = 0;
	while (s[i])
		i++;
	return (write(1, s, i));
}

int	ft_putnbr(int nb)
{
	if (nb == -2147483648)
		return (ft_putstr("-2147483648"));
	if (nb < 0)
		return (ft_putchar('-') + ft_putnbr(-nb));
	if (nb >= 10)
		return (ft_putnbr(nb / 10) + ft_putnbr(nb % 10));
	if (nb < 10)
		return (ft_putchar(nb + '0'));
	return (1);
}

int	ft_putnbr_base(unsigned long nbr, char *base)
{
	char			buf[32];
	unsigned long	base_len;
	int				i;

	base_len = 0;
	while (base[base_len])
		base_len++;
	i = 32;
	while (1)
	{
		buf[--i] = base[nbr % base_len];
		nbr /= base_len;
		if (nbr == 0)
			return (write(1, buf + i, 32 - i));
	}
}
