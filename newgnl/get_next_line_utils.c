/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: odaoud <odaoud@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 23:08:58 by odaoud            #+#    #+#             */
/*   Updated: 2026/10/28 23:08:58 by odaoud           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

// int    ft_strchr(const char *s, int index)
// {
//         int             i;
//         char    ch;

//         if (!s)
//                 return (NULL);
//         i = 0;
//         while (s[i] != '\0')
//         {
//                 if (s[i] == ch)
//                         return ((char *)&s[i]);
//                 i++;
//         }
//         if (s[i] == ch)
//                 return ((char *)&s[i]);
//         return (NULL);
// }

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

size_t	ft_strlen(const char *str)
{
	size_t	i;

	i = 0;
	while (str && str[i])
		i++;
	return (i);
}

char	*ft_strjoin(char *s1, char const *s2)
{
    char	*res;
    int	i;
    int	j;

    if (!s1 && !s2)
        return (NULL);
    res = malloc(sizeof(char) * (ft_strlen(s1) + ft_strlen(s2) + 1));
    if (!res)
        return (NULL);
    i = -1;
    while (s1 && s1[++i])
        res[i] = s1[i];
    j = -1;
    while (s2 && s2[++j])
        res[i + j] = s2[j];
    res[i + j] = '\0';
    free((char *)s1);
    return (res);
}

char	*ft_substr(char *s, unsigned int start, size_t len)
{
	char	*sub;
	size_t	i;

	if (!s)
		return (NULL);
	sub = malloc((len + 1));
	if (!sub)
		return (NULL);
	i = 0;
	while (i < len && s[start + i])
	{
		sub[i] = s[start + i];
		i++;
	}
	sub[i] = '\0';
	return (sub);
}