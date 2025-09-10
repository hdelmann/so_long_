/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdelmann <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/17 17:38:59 by hdelmann          #+#    #+#             */
/*   Updated: 2022/11/23 20:19:53 by hdelmann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include "so_long.h"

void	put_in_tab(t_v *v, char **map)
{
	v->xx = 0;
	v->fd = open(*map, O_RDONLY);
	v->map_tab = malloc(2 * sizeof(char *));
	v->map_tab[v->xx] = NULL;
	while (1)
	{
		v->map_tab = ft_realloc(v->map_tab, v->xx + 2);
		v->map_tab[v->xx] = get_next_line(v->fd);
		if (check_back(v->map_tab[v->xx]) == 1)
			*ft_strchr1(v->map_tab[v->xx], '\n', v) = '\0';
		v->map_tab[v->xx + 1] = NULL;
		v->xx++;
		if (v->map_tab[v->xx - 1] == NULL)
			break ;
	}
	v->j = ft_strlen(v->map_tab[0]) - 1;
	v->i = v->xx - 1;
	v->map_tab[v->xx] = NULL;
}

void	put_in_tab1(t_v *v)
{
	int	x;

	x = 0;
	v->map_tab1 = malloc(v->i * sizeof(char *));
	while (x < v->i)
	{
		v->map_tab1[x] = ft_strdup(v->map_tab[x]);
		x++;
	}
}

char	**ft_realloc(char **map, int i)
{
	char	**map_tp;
	int		x;

	x = 0;
	map_tp = malloc(i * sizeof(char *));
	while (map[x])
	{
		map_tp[x] = map[x];
		x++;
	}
	free(map);
	map_tp[x] = NULL;
	return (map_tp);
}

void	free_this(char **tab)
{
	int	x;

	x = 0;
	while (tab[x] != NULL)
	{
		free(tab[x]);
		x++;
	}
	free(tab);
}

int	ft_parse(char **av, t_v *v)
{
	v->co = 0;
	if (check_ber(av[0]) == 0)
		return (0);
	put_in_tab(v, av);
	put_in_tab1(v);
	if (v->co != v->i - 1)
		return (0);
	if (check_end(v) == 0)
		return (0);
	if (check_all(v) == 0)
		return (0);
	if (check_valid_path(v) == 0)
		return (0);
	return (1);
}
