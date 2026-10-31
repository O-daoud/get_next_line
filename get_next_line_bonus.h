/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: odaoud <odaoud@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/31 17:09:49 by odaoud            #+#    #+#             */
/*   Updated: 2026/10/31 17:13:42 by odaoud           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>

char	*get_next_line(int fd);

int		check_for_newline(char *str);
size_t	ft_strlen(const char *str);

char	*ft_strjoin(char *s1, const char *s2);
char	*ft_substr(char *s, unsigned int start, size_t len);

char	*extract_line(char *rem);
char	*update_stash(char *rem);
char	*read_and_store(int fd, char *rem);

#endif