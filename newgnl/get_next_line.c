/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: odaoud <odaoud@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 23:08:56 by odaoud            #+#    #+#             */
/*   Updated: 2026/10/28 23:08:56 by odaoud           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char    *extract_line(char *rem)
{
        int		index;
        char	*line;
        
	if (!rem || !rem[0])
                return (NULL);
        index = check_for_newline(rem);
        if (index == -1)
                line = ft_substr(rem, 0, ft_strlen(rem));
        else
                line = ft_substr(rem, 0, index + 1);
        return (line);
}

char	*update_rem(char *rem)
{
	int		index;
        char	*new_rem;
        
	if (!rem || !rem[0])
                return (NULL);
	index = check_for_newline(rem);
        if (index == -1)
	{
                free(rem);
		return (NULL);
	}
	new_rem = ft_substr(rem, index + 1, ft_strlen(rem) - (index + 1));
	free(rem);
	if (!new_rem || !new_rem[0])
	{
		free(new_rem);
		return (NULL);
	}
	return (new_rem);	
}

char	*read_and_store(int fd, char *rem)
{
	char	*buffer;
	int 		bytes_read;

	buffer = malloc(BUFFER_SIZE + 1);
	if (!buffer)
		return (NULL);
	while (check_for_newline(rem) == -1)
	{
		bytes_read = read(fd, buffer, BUFFER_SIZE);
		if (bytes_read < 0)
		{
			free(buffer);
			free(rem);
			return (NULL);
		}
		if (bytes_read == 0)
			break;
		buffer[bytes_read] = '\0';
		rem = ft_strjoin(rem, buffer);
	}
	free(buffer);
	return(rem);
}

char    *get_next_line(int fd)
{
    static char *rem;
    char        *line;

    if (fd < 0 || BUFFER_SIZE <= 0)
        return (NULL);

    rem = read_and_store(fd, rem);
    if (!rem)
        return (NULL);

    line = extract_line(rem);
    rem = update_rem(rem);

    return (line);
}