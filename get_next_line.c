/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: odaoud <odaoud@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 20:06:34 by odaoud            #+#    #+#             */
/*   Updated: 2026/10/21 15:26:42 by odaoud           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	char	*buffer;
	static char	*reminder;

	if (!reminder)
	{
		reminder = malloc(sizeof(char) * (BUFFER_SIZE + 1));
		if (!reminder)
			return (NULL);
	}
	buffer = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!buffer)
		return (NULL);
	my_read(buffer, &reminder, fd);

	free(buffer);
}