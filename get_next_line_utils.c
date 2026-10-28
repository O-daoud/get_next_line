/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: odaoud <odaoud@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 20:19:49 by odaoud            #+#    #+#             */
/*   Updated: 2026/10/24 17:49:02 by odaoud           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int	check_for_newline(char *str)
{
	int	i;

	i = 0;
	while (str && str[i] != '\0')
	{
		if (str[i] == '\n')
			return (i);
		i++;
	}
	return (-1);
}

int	ft_strlen(const char *str)
{
	int	i;

	i = 0;
	while (str && str[i])
		i++;
	return (i);
}

char	*ft_strlcat(char *dst, const char *src, int start, int end)
{
	int					dst_len;
	int					i;
	int					j;
	char		*res;

	dst_len = ft_strlen(dst);
	res = malloc(dst_len + (end - start + 1) + 1);
	if (!res)
		return (NULL);
	i = -1;
	if (dst)
	{
		while (dst[++i])
			res[i] = dst[i];
		free(dst);
	}
	j = 0;
	while (start + j <= end && src && src[start + j])
	{
		res[i + j] = src[start + j];
		j++;
	}
	res[i + j] = '\0';
	return (res);
}

char	*ft_substr(char *s, unsigned int start, size_t end)
{
	char	*sub;
	size_t	j;
	//size_t	s_len;

	if (!s)
		return (NULL);
	//s_len = ft_strlen(s);
	sub = (char *)malloc(((end - start) + 1) * sizeof(char));
	if (!sub)
	{
		//free(s);
		return (NULL);
	}
		j = 0;
	while (j + start <= end && s[start + j])
	{
		sub[j] = s[start + j];
		j++;
	}
	sub[j] = '\0';
	//free(s);
	return (sub);
}
