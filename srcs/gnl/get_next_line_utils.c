/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsato <nsato@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 18:34:04 by nsato             #+#    #+#             */
/*   Updated: 2025/12/07 19:51:51 by nsato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../hdrs/get_next_line.h"
#include "../../hdrs/libft.h"

// size_t	ft_strlen(const char *str)
// {
// 	size_t	i;

// 	if (!str)
// 		return (0);
// 	i = 0;
// 	while (str[i] != '\0')
// 		i ++;
// 	return (i);
// }

char	*ft_strchr(const char *str, int c)
{
	size_t	i;

	if (!str)
		return (NULL);
	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] == (char)c)
			return ((char *)&str[i]);
		i ++;
	}
	if ((char)c == '\0')
		return ((char *)&str[i]);
	return (NULL);
}

size_t	ft_strlcpy(char *dest, const char *src, size_t size)
{
	size_t	i;
	size_t	srclen;

	if (!dest || !src)
		return (0);
	srclen = ft_strlen(src);
	i = 0;
	if (size != 0)
	{
		while (src[i] != '\0' && i < size - 1)
		{
			dest[i] = src[i];
			i ++;
		}
		dest[i] = '\0';
	}
	return (srclen);
}

char	*ft_substr(const char *src, unsigned int start, size_t len)
{
	char	*dest;
	size_t	srclen;

	if (!src)
		return (NULL);
	srclen = ft_strlen(src);
	if (srclen < start)
	{
		dest = (char *)malloc(1);
		if (!dest)
			return (NULL);
		dest[0] = '\0';
		return (dest);
	}
	if (srclen - start < len)
		len = srclen - start;
	dest = (char *)malloc(len + 1);
	if (!dest)
		return (NULL);
	ft_strlcpy(dest, src + start, len + 1);
	return (dest);
}

char	*gnl_strjoin(char *src1, const char *src2)
{
	char	*str;
	size_t	len1;
	size_t	len2;

	if (!src1)
	{
		src1 = malloc(1);
		if (!src1)
			return (NULL);
		src1[0] = '\0';
	}
	if (!src2)
		return (src1);
	len1 = ft_strlen(src1);
	len2 = ft_strlen(src2);
	str = (char *)malloc(len1 + len2 + 1);
	if (!str)
	{
		free(src1);
		return (NULL);
	}
	ft_strlcpy(str, src1, len1 + 1);
	ft_strlcpy(str + len1, src2, len2 + 1);
	free(src1);
	return (str);
}
