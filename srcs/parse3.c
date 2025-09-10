/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse3.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdelmann <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/22 18:19:35 by hdelmann          #+#    #+#             */
/*   Updated: 2022/11/23 20:16:35 by hdelmann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"
#include <stdio.h>

int	check_all(t_v *v)
{
	if (check_rect1(v->map_tab, v) == 0)
		return (0);
	if (check_rect2(v->map_tab, v) == 0)
		return (0);
	if (check_same_len(v->map_tab, v) == 0)
		return (0);
	if (check_char(v->map_tab, v) == 0)
		return (0);
	if (check_mini_c(v->map_tab, v) == 0)
		return (0);
	return (1);
}

int	check_valid_path(t_v *v)
{
	char	**tab;

	tab = v->map_tab;
	tab = valide_path(tab, v);
	if (check_all_cchar(tab, 'C', v) == 0
		|| check_all_cchar(tab, 'E', v) == 0)
	{
		tab = v->map_tab;
		free_this(tab);
		return (0);
	}
	else
	{
		tab = v->map_tab;
		free_this(tab);
		return (1);
	}
}

void	find_p(char **tab, t_v *v)
{
	v->ypers = 0;
	while (v->ypers < v->i)
	{
		v->xpers = 0;
		while (v->xpers < v->j)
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

char	**replace_arround(char **tab, int x, int y, char a)
{
	if (tab[y][x + 1] == '0' || tab[y][x + 1] == 'C')
		tab[y][x + 1] = a;
	if (tab[y][x - 1] == '0' || tab[y][x - 1] == 'C')
		tab[y][x - 1] = a;
	if (tab[y + 1][x] == '0' || tab[y + 1][x] == 'C')
		tab[y + 1][x] = a;
	if (tab[y - 1][x] == '0' || tab[y - 1][x] == 'C')
		tab[y - 1][x] = a;
	tab[y][x] = 'o';
	return (tab);
}
