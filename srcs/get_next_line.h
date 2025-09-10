/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdelmann <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/12 14:42:29 by hdelmann          #+#    #+#             */
/*   Updated: 2022/11/23 20:20:00 by hdelmann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <stdlib.h>
# include <unistd.h>
# include <stddef.h>
# include <stdint.h>
# include <sys/types.h>
# include <sys/stat.h>
# include <fcntl.h>
# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1000000000
# endif

char	*ft_substr(char const *s, unsigned int start, size_t len);
int		ft_strlen(char *str);
char	*ft_strchr(char *s, int i);
char	*ft_strdup(char *s);
char	*ft_strjoin(char *str1, char *str2);
char	*get_next_line(int fd);
char	*ft_just_ligne(char *str);
char	*ft_str_suivant(char *str);
char	*ft_buffer_str(int fd, char *str);

#endif