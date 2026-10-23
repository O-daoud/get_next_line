/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: odaoud <odaoud@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 20:07:09 by odaoud            #+#    #+#             */
/*   Updated: 2026/10/19 20:07:09 by odaoud           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

#ifndef BUFFER_SIZE
# define BUFFER_SIZE 42
#endif

# include <unistd.h>
# include <stdlib.h>

int	check_for_newline(char *str);
unsigned int	ft_strlcat(char *dst, const char *src, unsigned int start, int end);
static int	ft_strlen(const char *str);
char	*get_next_line(int fd);

#endif