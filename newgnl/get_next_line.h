/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: odaoud <odaoud@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 23:31:27 by odaoud            #+#    #+#             */
/*   Updated: 2026/10/28 23:31:27 by odaoud           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

# include <unistd.h>
# include <stdlib.h>


char	*ft_substr(char const *s, int start, int len);
int		check_for_newline(char *str);
char	*ft_strjoin(char *s1, char const *s2);
char	*ft_strlcat(char *dst, const char *src, int start, int end);
int		ft_strlen(const char *str);
char	*get_next_line(int fd);
char	*ft_substr(char *s, unsigned int start, size_t len);

#endif