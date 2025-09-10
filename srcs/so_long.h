/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdelmann <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/22 18:40:17 by hdelmann          #+#    #+#             */
/*   Updated: 2022/11/23 20:19:19 by hdelmann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# define CHAR_JUMP 32

# include <mlx.h>
# include <math.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_data {
	void	*img;
	void	*img2;
	void	*img3;
	void	*img4;
	char	*addr;
	char	*addr2;
	char	*addr3;
	char	*addr4;
	int		bpp;
	int		l_len;
	int		endian;
	int		bpp2;
	int		l_len2;
	int		endian2;
	int		bpp3;
	int		l_len3;
	int		endian3;
	int		bpp4;
	int		l_len4;
	int		endian4;
}			t_data;

typedef struct s_v {
	void	*mlx_ptr;
	void	*win_ptr;
	int		i_wi;
	int		i_hei;
	int		img2_width;
	int		i2_hei;
	int		img3_width;
	int		i3_hei;
	int		img4_width;
	int		i4_hei;
	int		w;
	int		z;
	int		fd;
	int		xx;
	int		fd1;
	int		xx1;
	int		c;
	int		e;
	int		p;
	int		xmap;
	int		ymap;
	int		xpers;
	int		ypers;
	int		xpers_map;
	int		ypers_map;
	int		mouv;
	t_data	img;
	char	*r_pa;
	char	*wall_path;
	char	*collect_path;
	char	*exit_path;
	char	*enemy_path;
	char	**map_tab;
	char	**map_tab1;
	int		j;
	int		i;
	int		co;
}				t_v;

int		render(t_v *v);
int		mouv(int keycode, t_v *v);
void	init_pos(t_v *v);
int		check_rect1(char **map_tab, t_v *v);
int		check_rect2(char **map_tab, t_v *v);
int		check_same_len(char **map_tab, t_v *v);
int		check_char(char **map_tab, t_v *v);
int		check_mini_c(char **map_tab, t_v *v);
int		check_all(t_v *v);
void	find_p(char **tab, t_v *v);
char	**valide_path(char **tab, t_v *v);
int		check_all_cchar(char **tab, char c, t_v *v);
int		check_valid_path(t_v *v);
char	**replace_arround(char **tab, int x, int y, char a);
char	**replace_exit(char **tab, int x, int y);
int		ft_parse(char **av, t_v *v);
int		ft_mouvd(t_v *v);
void	put_in_tab(t_v *v, char **map);
void	put_in_tab1(t_v *v);
void	find_ppmap(char **tab, int i, int j, t_v *v);
int		ft_mouva(t_v *v);
int		ft_mouvw(t_v *v);
int		ft_mouvs(t_v *v);
void	ft_putwall(t_v *v);
void	init_img(t_v *v);
int		check_all_Char(char **tab, int i, int j, char c);
int		check_ber(char *av);
void	free_this(char **tab);
void	ft_quit(t_v *v);
int		check_end(t_v *v);
char	**ft_realloc(char **map, int i);
char	*ft_strchr1(char *s, int c, t_v *v);
int		check_back(char *s);

#endif