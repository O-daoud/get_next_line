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

int	check_for_newline(char *str)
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

static int	ft_strlen(const char *str)
{
	int	i;

	i = 0;
	while (str && str[i])
		i++;
	return (i);
}

char	*ft_strlcat(const char *dst, const char *src, unsigned int start, unsigned int end)
{
	unsigned int	dst_len;
	unsigned int	i;
	unsigned int	j;
	char			*res;

	dst_len = ft_strlen(dst);
	res = malloc(dst_len + (end - start + 1) + 1);
	if (!res)
		return (NULL);
	i = 0;
	if (dst)
	{
		while (dst[i])
		{
			res[i] = dst[i];
			i++;
		}
	}
	j = 0;
	while (start + j <= end && src[start + j])
	{
		res[i + j] = src[start + j];
		j++;
	}
	res[i + j] = '\0';
	free(dst);
	return (res);
}