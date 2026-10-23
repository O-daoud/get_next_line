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

char	*get_one_line(char *buffer, char *reminder)
{
	int	index;
	char	*line;
	
	if (!reminder[0] && !buffer[0])
		return (NULL);
	index = check_for_newline(reminder);
	if (index == -1)
	{
		if(buffer)
		{
			index = check_for_newline(buffer);
			if (index == -1)
				line = ft_strlcat(line, buffer, 0, ft_strlen(buffer) -1);
			else
			{
				line = ft_strlcat(line, buffer, 0, index);
				reminder = ft_strlcat(reminder, buffer, (index + 1), ft_strlen(buffer) - 1);
				free(buffer);
			}
		}
		else
			line = ft_strlcat(line, reminder, 0, ft_strlen(reminder) - 1);
	}
	else
	{
		line = ft_strlcat(line, reminder, 0, index);
		reminder = ft_strlcat(reminder, NULL, index, ft_strlen(reminder) - 1); 
	}
	return (line);
}

char	*my_read(char *buffer, char *reminder, int fd)
{
	int	actual_bits;
	char	*line;
	int	index;

	line = get_one_line(buffer, reminder);
	// if (check_for_newline(line) != -1)
	// 	retrun (line);
	// if (check_for_newline(line) == -1)
	// {
		while (check_for_newline(line) == -1)
		{
			actual_bits = read(fd, buffer, BUFFER_SIZE);
			if (actual_bits <= 0)
			{
				if (reminder[0])
					//
				return (NULL);
			}
			else// read sucessfully 
			{
				buffer[actual_bits] = '\0';
				line = get_one_line(buffer, reminder);
				// if (check_for_newline(line) != -1)
				// 	//return (line);
				// 	break;
			}
		}
	//}
	return (line);
}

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