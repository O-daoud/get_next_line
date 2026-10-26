/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: odaoud <odaoud@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 20:06:34 by odaoud            #+#    #+#             */
/*   Updated: 2026/10/24 17:51:59 by odaoud           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*handle_no_newline(char *line, char *bf, char **reminder)
{
	int	index;

	if (*reminder && (*reminder)[0])
	{
		line = ft_strlcat(line, *reminder, 0, ft_strlen(*reminder) - 1);
		free(*reminder);
		*reminder = NULL;
	}
	if (bf && bf[0])
	{
		index = check_for_newline(bf);
		if (index == -1)
		{
			line = ft_strlcat(line, bf, 0, ft_strlen(bf) - 1);
			bf[0] = '\0';
		}
		else
		{
			line = ft_strlcat(line, bf, 0, index);
			*reminder = ft_substr(bf, index + 1, ft_strlen(bf) - 1);
			bf[0] = '\0';
		}
	}
	return (line);
}

char	*get_one_line(char *bf, char **reminder)
{
	int		index;
	char	*line;
	char	*temp;

	line = NULL;
	if ((!*reminder || !(*reminder)[0]) && (!bf || !bf[0]))
		return (NULL);
	if (*reminder && (*reminder)[0])
		index = check_for_newline(*reminder);
	else
		index = -1;
	if (index == -1)
		line = handle_no_newline(line, bf, reminder);
	else
	{
		line = ft_strlcat(line, *reminder, 0, index);
		temp = *reminder;
		*reminder = ft_substr(*reminder, index + 1, ft_strlen(*reminder) - 1);
		free(temp);
	}
	return (line);
}

char	*my_read(char *bf, char **reminder, int fd)
{
	int		actual_bits;
	char	*line;

	line = get_one_line(bf, reminder);
	while (check_for_newline(line) == -1)
	{
		actual_bits = read(fd, bf, BUFFER_SIZE);
		if (actual_bits < 0)
		{
			if (*reminder)
			{
				free(*reminder);
				*reminder = NULL;
			}
			return (NULL);
		}
		if (actual_bits == 0)
			break ;
		bf[actual_bits] = '\0';
		line = get_one_line(bf, reminder);
	}
	return (line);
}

char	*get_next_line(int fd)
{
	char	*bf;
	static char	*reminder;
	char	*line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	bf = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!bf)
		return (NULL);
	bf[0] = '\0';
	line = my_read(bf, &reminder, fd);
	free(bf);
	if (!line || line[0] == '\0')
	{
		free(line);
		if (reminder)
		{
			free(reminder);
			reminder = NULL;
		}
		return (NULL);
	}
	return (line);
}