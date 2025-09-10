/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   perso.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdelmann <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/18 13:56:44 by hdelmann          #+#    #+#             */
/*   Updated: 2022/11/23 16:57:52 by hdelmann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"
#include "ft_printf.h"

int	mouv(int keycode, t_v *v)
{
	int	m;

	m = 0;
	if (keycode == 2)
		m = ft_mouvd(v);
	if (keycode == 0)
		m = ft_mouva(v);
	if (keycode == 13)
		m = ft_mouvw(v);
	if (keycode == 1)
		m = ft_mouvs(v);
	if (m == 1)
	{
		v->mouv++;
		m = ft_printf("%d movements made\n", v->mouv);
	}
	return (0);
}

int	ft_mouvd(t_v *v)
{
	if (v->map_tab1[v->ypers_map][v->xpers_map + 1] != '1'
		&& v->map_tab1[v->ypers_map][v->xpers_map + 1] != 'E')
	{
		v->map_tab1[v->ypers_map][v->xpers_map + 1] = 'P';
		v->map_tab1[v->ypers_map][v->xpers_map] = '0';
		v->xpers += CHAR_JUMP;
		v->xpers_map++;
		return (1);
	}
	if (v->map_tab1[v->ypers_map][v->xpers_map + 1] == 'E')
	{
		if (check_all_cchar(v->map_tab1, 'C', v) == 1)
			ft_quit(v);
	}
	return (0);
}

int	ft_mouva(t_v *v)
{
	if (v->map_tab1[v->ypers_map][v->xpers_map - 1] != '1'
		&& v->map_tab1[v->ypers_map][v->xpers_map - 1] != 'E')
	{
		v->map_tab1[v->ypers_map][v->xpers_map - 1] = 'P';
		v->map_tab1[v->ypers_map][v->xpers_map] = '0';
		v->xpers -= CHAR_JUMP;
		v->xpers_map--;
		return (1);
	}
	if (v->map_tab1[v->ypers_map][v->xpers_map - 1] == 'E')
	{
		if (check_all_cchar(v->map_tab1, 'C', v) == 1)
			ft_quit(v);
	}
	return (0);
}

int	ft_mouvw(t_v *v)
{
	if (v->map_tab1[v->ypers_map - 1][v->xpers_map] != '1'
		&& v->map_tab1[v->ypers_map - 1][v->xpers_map] != 'E')
	{
		v->map_tab1[v->ypers_map - 1][v->xpers_map] = 'P';
		v->map_tab1[v->ypers_map][v->xpers_map] = '0';
		v->ypers -= CHAR_JUMP;
		v->ypers_map--;
		return (1);
	}
	if (v->map_tab1[v->ypers_map - 1][v->xpers_map] == 'E')
	{
		if (check_all_cchar(v->map_tab1, 'C', v) == 1)
			ft_quit(v);
	}
	return (0);
}

int	ft_mouvs(t_v *v)
{
	if (v->map_tab1[v->ypers_map + 1][v->xpers_map] != '1'
		&& v->map_tab1[v->ypers_map + 1][v->xpers_map] != 'E')
	{
		v->map_tab1[v->ypers_map + 1][v->xpers_map] = 'P';
		v->map_tab1[v->ypers_map][v->xpers_map] = '0';
		v->ypers += CHAR_JUMP;
		v->ypers_map++;
		return (1);
	}
	if (v->map_tab1[v->ypers_map + 1][v->xpers_map] == 'E')
	{
		if (check_all_cchar(v->map_tab1, 'C', v) == 1)
			ft_quit(v);
	}
	return (0);
}
