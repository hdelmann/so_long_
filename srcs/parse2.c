/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdelmann <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/22 17:33:55 by hdelmann          #+#    #+#             */
/*   Updated: 2022/11/23 20:20:35 by hdelmann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"
#include "get_next_line.h"

int	check_rect1(char **map_tab, t_v *v)
{
	int	x;

	x = 0;
	while (x < v->j)
	{
		if (map_tab[0][x] != '1')
			return (0);
		x++;
	}
	x = 0;
	while (x < v->j)
	{
		if (map_tab[v->i - 1][x] != '1')
			return (0);
		x++;
	}
	return (1);
}

int	check_rect2(char **map_tab, t_v *v)
{
	int	x;

	x = 0;
	while (x < v->i)
	{
		if (map_tab[x][0] != '1')
			return (0);
		x++;
	}
	x = 0;
	while (x < v->i)
	{
		if (map_tab[x][v->j] != '1')
			return (0);
		x++;
	}
	return (1);
}

int	check_same_len(char **map_tab, t_v *v)
{
	int	x;

	x = 0;
	while (x < v->i)
	{
		if (v->j != ft_strlen(map_tab[x]) - 1)
			return (0);
		x++;
	}
	return (1);
}

int	check_char(char **map_tab, t_v *v)
{
	int	x;
	int	y;

	y = 0;
	while (y < v->i)
	{
		x = 0;
		while (x < v->j)
		{
			if (map_tab[y][x] != '1' && map_tab[y][x] != '0'
				&& map_tab[y][x] != 'C'
				&& map_tab[y][x] != 'E' && map_tab[y][x] != 'P')
				return (0);
			x++;
		}
		y++;
	}
	return (1);
}

int	check_mini_c(char **map_tab, t_v *v)
{
	v->c = 0;
	v->e = 0;
	v->p = 0;
	v->z = 0;
	while (v->z < v->i)
	{
		v->w = 0;
		while (v->w < v->j)
		{
			if (map_tab[v->z][v->w] == 'P')
				v->p++;
			if (map_tab[v->z][v->w] == 'E')
				v->e++;
			if (map_tab[v->z][v->w] == 'C')
				v->c++;
			v->w++;
		}
		v->z++;
	}
	if (v->p == 0 || v->c == 0 || v->e == 0 || v->e > 1 || v->p > 1)
		return (0);
	return (1);
}
