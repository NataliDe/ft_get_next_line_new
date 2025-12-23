/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ndemkiv <ndemkiv@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 15:11:09 by ndemkiv           #+#    #+#             */
/*   Updated: 2025/11/21 15:11:09 by ndemkiv          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_strlen(const char *s)
{
	size_t	len;

	if (!s)
		return (0);
	len = 0;
	while (s[len])
		len++;
	return (len);
}

char	*ft_strchr(const char *s, int c)
{
	size_t	i;

	if (!s)
		return (NULL);
	i = 0;
	while (s[i])
	{
		if (s[i] == (char)c)
			return ((char *)(s + i));
		i++;
	}
	if ((char)c == '\0')
		return ((char *)(s + i));
	return (NULL);
}

static void	ft_copy_join(char *dst, const char *s1, const char *s2)
{
	size_t	i;
	size_t	l1;

	i = 0;
	while (s1 && s1[i])
	{
		dst[i] = s1[i];
		i++;
	}
	l1 = i;
	i = 0;
	while (s2 && s2[i])
	{
		dst[l1 + i] = s2[i];
		i++;
	}
	dst[l1 + i] = '\0';
}

char	*ft_strjoin_gnl(char *s1, const char *s2)
{
	char	*res;
	size_t	l1;
	size_t	l2;

	l1 = ft_strlen(s1);
	l2 = ft_strlen(s2);
	res = (char *)malloc(l1 + l2 + 1);
	if (!res)
	{
		free(s1);
		return (NULL);
	}
	ft_copy_join(res, s1, s2);
	free(s1);
	return (res);
}

char	*ft_strdup_from(const char *s, size_t start)
{
	size_t	len;
	size_t	i;
	char	*dup;

	len = 0;
	while (s[start + len])
		len++;
	dup = (char *)malloc(len + 1);
	if (!dup)
		return (NULL);
	i = 0;
	while (i < len)
	{
		dup[i] = s[start + i];
		i++;
	}
	dup[i] = '\0';
	return (dup);
}
