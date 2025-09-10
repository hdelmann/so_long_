/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   wall.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdelmann <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/22 18:35:31 by hdelmann          #+#    #+#             */
/*   Updated: 2022/11/23 20:19:11 by hdelmann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"
#include "ft_printf.h"
#include "get_next_line.h"

void	ft_putwall(t_v *v)
{
	int	x;
	int	y;

	y = 0;
	while (y < v->i)
	{
		x = 0;
		while (x <= v->j)
		{
			if (v->map_tab1[y][x] == '1')
				mlx_put_image_to_window(v->mlx_ptr, v->win_ptr, v->img.img2,
					x * CHAR_JUMP, y * CHAR_JUMP);
			if (v->map_tab1[y][x] == 'C')
				mlx_put_image_to_window(v->mlx_ptr, v->win_ptr, v->img.img3,
					x * CHAR_JUMP, y * CHAR_JUMP);
			if (v->map_tab1[y][x] == 'E')
				mlx_put_image_to_window(v->mlx_ptr, v->win_ptr, v->img.img4,
					x * CHAR_JUMP, y * CHAR_JUMP);
			x++;
		}
		y++;
	}
}

void	ft_quit(t_v *v)
{
	mlx_destroy_image(v->mlx_ptr, v->img.img);
	mlx_destroy_image(v->mlx_ptr, v->img.img2);
	mlx_destroy_image(v->mlx_ptr, v->img.img3);
	mlx_destroy_image(v->mlx_ptr, v->img.img4);
	mlx_destroy_window(v->mlx_ptr, v->win_ptr);
	exit(1);
}

int	check_end(t_v *v)
{
	int	y;

	y = 0;
	while (y < v->i)
	{
		if (v->map_tab[v->i - 1][v->j + 1] != '\0')
			return (0);
		if (v->map_tab[y][0] != '1')
			return (0);
		y++;
	}
	return (1);
}

char	*ft_strdup(char *src)
{
	int		i;
	char	*p;

	i = 0;
	p = malloc((ft_strlen(src) + 1) * sizeof(char));
	if (!p)
		return (0);
	while (src[i])
	{
		p[i] = src[i];
		i++;
	}
	p[i] = '\0';
	return (p);
}

char	*ft_strchr1(char *s, int c, t_v *v)
{
	int	i;

	v->co++;
	i = 0;
	if (!s)
		return (0);
	if (c == '\0')
		return ((char *)&s[ft_strlen(s)]);
	while (s[i] != '\0')
	{
		if (s[i] == (char) c)
			return ((char *)&s[i]);
		i++;
	}
	return (0);
}
