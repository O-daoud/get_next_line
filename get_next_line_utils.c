/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: odaoud <odaoud@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 20:19:49 by odaoud            #+#    #+#             */
/*   Updated: 2026/10/21 15:28:12 by odaoud           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_one_line(char *reminder)
{
	int	index;
	char	*line;
	
	if (!reminder[0])
		return (NULL);
	index = check_for_newline(reminder);
	if (index == -1)
		return (NULL);
	else
	{
		line = malloc(sizeof(char *) * (index + 1));
		ft_strlcat(line, reminder, 0);
		free(reminder);
		return (line);
	}
}

char	*check_for_newline(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] == '\n')
			return (i);
	}
	return (-1);
}

char	*my_read(char *buffer, char *reminder, int fd)
{
	int	actual_bits;
	char	*line;

	line = get_one_line(reminder);
	if (line)
		retrun (line);
	actual_bits = read(fd, buffer, BUFFER_SIZE);
	if (actual_bits <= 0)
	{
		if (reminder[0])
			//
		return (NULL);
	}
	else
	{
		if (get_one_line(buffer, reminder))
		{

		}
	}
}

unsigned int	ft_strlcat(char *dst, const char *src, unsigned int start)
{
	unsigned int	dest_size;
	unsigned int	src_size;
	unsigned int	i;

	i = 0;
	dest_size = 0;
	while (dst[dest_size] != '\0')
		dest_size++;
	while (src[src_size] != '\0')
		src_size++;
	while (src[i] != 0)
	{
		dst[dest_size + i] = src[start + i];
		i++;
	}
	dst[dest_size + i] = '\0';
	return (dest_size + (src_size - start));
}