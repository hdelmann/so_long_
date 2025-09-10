/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse4.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdelmann <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/22 18:28:11 by hdelmann          #+#    #+#             */
/*   Updated: 2022/11/23 20:16:59 by hdelmann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

char	**valide_path(char **tab, t_v *v)
{
	while (check_all_cchar(tab, 'P', v) == 0)
	{	
		find_p(tab, v);
		tab = replace_exit(tab, v->xpers, v->ypers);
		tab = replace_arround(tab, v->xpers, v->ypers, 'P');
	}
	return (tab);
}

int	check_all_cchar(char **tab, char c, t_v *v)
{
	int	x;
	int	y;

	y = 0;
	while (y < v->i)
	{
		x = 0;
		while (x < v->j)
		{
			if (tab[y][x] == c)
				return (0);
			x++;
		}
		y++;
	}
	return (1);
}

char	**replace_exit(char **tab, int x, int y)
{
	if (tab[y][x + 1] == 'E')
		tab[y][x + 1] = '1';
	if (tab[y][x - 1] == 'E')
		tab[y][x - 1] = '1';
	if (tab[y + 1][x] == 'E')
		tab[y + 1][x] = '1';
	if (tab[y - 1][x] == 'E')
		tab[y - 1][x] = '1';
	return (tab);
}

int	check_ber(char *av)
{
	int	i;

	i = 0;
	while (av[i] != '\0')
		i++;
	i--;
	if (av[i] != 'r')
		return (0);
	i--;
	if (av[i] != 'e')
		return (0);
	i--;
	if (av[i] != 'b')
		return (0);
	i--;
	if (av[i] != '.')
		return (0);
	return (1);
}

int	check_back(char *s)
{
	int	i;

	i = 0;
	if (s == NULL)
		return (0);
	while (s[i] != '\0')
	{
		if (s[i] == '\n')
			return (1);
		i++;
	}
	return (0);
}
