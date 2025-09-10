/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdelmann <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/12 13:30:39 by hdelmann          #+#    #+#             */
/*   Updated: 2022/11/22 17:29:26 by hdelmann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"	

char	*ft_buffer_str(int fd, char *str)
{
	char	*buff;
	int		i;

	buff = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!buff)
		return (NULL);
	i = 1;
	while (!ft_strchr(str, '\n') && i != 0)
	{
		i = read(fd, buff, BUFFER_SIZE);
		if (i == -1)
		{
			free(buff);
			return (NULL);
		}
		buff[i] = '\0';
		str = ft_strjoin(str, buff);
	}
	free (buff);
	return (str);
}

char	*get_next_line(int fd)
{
	char		*ligne;
	static char	*str[4096];

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (0);
	str[fd] = ft_buffer_str(fd, str[fd]);
	if (!str[fd])
		return (NULL);
	ligne = ft_just_ligne(str[fd]);
	str[fd] = ft_str_suivant(str[fd]);
	return (ligne);
}

/*int	main(int ac, char **av)
{
	int fd;
	char *tab;
	int i;
	
	if (ac > 1)
	{
    	fd = open(av[1], O_RDONLY);
    	tab = get_next_line(fd);
    	printf("1er appli %s", tab);
    	free(tab);
		i = 1;
		while (tab)
		{
			++i;
			tab = get_next_line(fd);
			if (!tab)
				printf("\n");
			printf("%deme appli %s", i, tab);
			free(tab);
		}
    	close(fd);
	}
	return (0);
}*/