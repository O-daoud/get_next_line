/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: odaoud <odaoud@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 20:06:34 by odaoud            #+#    #+#             */
/*   Updated: 2026/10/19 20:06:34 by odaoud           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	int	actual_bits;
	char	*buffer[BUFFER_SIZE];
	static char	*reminder[BUFFER_SIZE];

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

	free(buffer);
}