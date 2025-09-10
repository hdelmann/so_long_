/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdelmann <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/22 17:55:39 by hdelmann          #+#    #+#             */
/*   Updated: 2022/11/23 20:14:25 by hdelmann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	ft_close(int keycode, t_v *v)
{
	if (keycode == 53)
	{
		ft_quit(v);
	}
	return (0);
}

int	quit(t_v *v)
{
	ft_quit(v);
	return (0);
}

int	main(int ac, char **av)
{
	t_v	v;

	if (ac == 2 && ft_parse(&av[1], &v) == 1)
	{
		init_pos(&v);
		v.mlx_ptr = mlx_init();
		v.win_ptr = mlx_new_window(v.mlx_ptr, v.xmap, v.ymap, "lol");
		init_img(&v);
		ft_putwall(&v);
		v.img.img = mlx_xpm_file_to_image(v.mlx_ptr, v.r_pa, &v.i_wi, &v.i_hei);
		v.img.addr = mlx_get_data_addr(v.img.img,
				&v.img.bpp, &v.img.l_len, &v.img.endian);
		mlx_put_image_to_window(v.mlx_ptr, v.win_ptr,
			v.img.img, v.xpers, v.ypers);
		mlx_key_hook(v.win_ptr, mouv, &v);
		mlx_loop_hook(v.mlx_ptr, render, &v);
		mlx_hook(v.win_ptr, 2, 1L << 0, ft_close, &v);
		mlx_hook(v.win_ptr, 17, 1L << 0, quit, &v);
		mlx_loop(v.mlx_ptr);
	}
	else
		write (1, "Error\n", 6);
	return (0);
}
