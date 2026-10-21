/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: odaoud <odaoud@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 20:19:49 by odaoud            #+#    #+#             */
/*   Updated: 2026/10/19 20:19:49 by odaoud           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char    *get_one_line(char *buffer, char *reminder, int fd)
{
	if ()
		my_read(buffer, reminder, fd);
	
		
}

int	check_for_newline(char *str)
{
	unsigned int	i;

	i = 0;
	while ()
	{
		
	}
	

}

void	my_read(char *buffer, char *reminder, int fd)
{
	int actual_bits;

	actual_bits =  read(fd, buffer, BUFFER_SIZE);
	if (actual_bits <= 0)
	{
		if (reminder)
			return (get_one_line(reminder));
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