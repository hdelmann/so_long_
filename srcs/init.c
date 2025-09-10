/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdelmann <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/22 17:43:39 by hdelmann          #+#    #+#             */
/*   Updated: 2022/11/23 20:34:04 by hdelmann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	init_pos(t_v *v)
{
	find_ppmap(v->map_tab1, v->i, v->j, v);
	v->r_pa = "./resource/char.xpm";
	v->wall_path = "./resource/Tree.xpm";
	v->collect_path = "./resource/collect.xpm";
	v->exit_path = "./resource/exit.xpm";
	v->xpers_map = v->xpers;
	v->ypers_map = v->ypers;
	v->xpers = v->xpers * CHAR_JUMP;
	v->ypers = v->ypers * CHAR_JUMP;
	v->xmap = (v->j + 1) * CHAR_JUMP;
	v->ymap = (v->i) * CHAR_JUMP;
	v->mouv = 0;
}

void	init_img(t_v *v)
{
	v->img.img2 = mlx_xpm_file_to_image(v->mlx_ptr, v->wall_path,
			&v->img2_width, &v->i2_hei);
	v->img.addr2 = mlx_get_data_addr(v->img.img2,
			&v->img.bpp2, &v->img.l_len2,
			&v->img.endian2);
	v->img.img3 = mlx_xpm_file_to_image(v->mlx_ptr, v->collect_path,
			&v->img3_width, &v->i3_hei);
	v->img.addr3 = mlx_get_data_addr(v->img.img3,
			&v->img.bpp3,
			&v->img.l_len3, &v->img.endian3);
	v->img.img4 = mlx_xpm_file_to_image(v->mlx_ptr, v->exit_path,
			&v->img4_width, &v->i4_hei);
	v->img.addr4 = mlx_get_data_addr(v->img.img4,
			&v->img.bpp4,
			&v->img.l_len4, &v->img.endian4);
}

int	render(t_v *v)
{
	mlx_clear_window(v->mlx_ptr, v->win_ptr);
	ft_putwall(v);
	mlx_put_image_to_window(v->mlx_ptr, v->win_ptr,
		v->img.img, v->xpers, v->ypers);
	return (0);
}

void	find_ppmap(char **tab, int i, int j, t_v *v)
{
	v->ypers = 0;
	while (v->ypers < i)
	{
		v->xpers = 0;
		while (v->xpers < j)
		{
			if (tab[v->ypers][v->xpers] == 'P')
				break ;
			v->xpers++;
		}
		if (tab[v->ypers][v->xpers] == 'P')
			break ;
		v->ypers++;
	}
}
