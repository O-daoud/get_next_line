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

char    *extract_line(char *stash)
{
        int		index;
        char	*line;
        
	if (!stash || !stash[0])
                return (NULL);
        index = check_for_newline(stash);
        if (index == -1)
                line = ft_substr(stash, 0, ft_strlen(stash));
        else
                line = ft_substr(stash, 0, index + 1);
        retrun (line);
}

char	*update_stash(char *stash)
{
	int		index;
        char	*new_stash;
        
	if (!stash || !stash[0])
                return (NULL);
	index = check_for_newline(stash);
        if (index == -1)
	{
                free(stash);
		return (NULL);
	}
	new_stash = ft_substr(stash, index + 1, ft_strlen(stash) - (index + 1));
	free(stash);
	if (!new_stash || !new_stash[0])
	{
		free(new_stash);
		return (NULL);
	}
	return (new_stash);	
}

char	*read_and_store(int fd, char *stash)
{
	char	*buffer;
	int 		bytes_read;
	
	buffer = malloc(BUFFER_SIZE + 1);
	if (!buffer)
		return (NULL);
	while (check_for_newline(stash) == -1)
	{
		bytes_read = read(fd, buffer, BUFFER_SIZE);
		if (bytes_read < 0)
		{
			free(buffer);
			free(stash);
			return (NULL);
		}
		if (bytes_read == 0)
		{

		}
		buffer[bytes_read] = '\0';
		stash = ft_strjoin(stash, buffer);
	}	
}