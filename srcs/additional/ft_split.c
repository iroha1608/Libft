/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsato <nsato@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 14:40:03 by nsato             #+#    #+#             */
/*   Updated: 2025/11/09 19:09:26 by nsato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../hdrs/libft.h"

static size_t	count_word(char const *s, char c)
{
	int		flag;
	size_t	i;
	size_t	count;

	flag = 0;
	i = 0;
	count = 0;
	while (s[i] != '\0')
	{
		if (s[i] != c && flag == 0)
		{
			flag = 1;
			count ++;
		}
		else if (s[i] == c)
			flag = 0;
		i ++;
	}
	return (count);
}

static char	*get_word(char const **s, char c)
{
	char const	*start;
	size_t		wlen;

	while (**s && **s == c)
		(*s)++;
	start = *s;
	wlen = 0;
	while (**s && **s != c)
	{
		(*s)++;
		wlen ++;
	}
	return (ft_substr(start, 0, wlen));
}

static char	**free_word(char **result, size_t count)
{
	while (count--)
		free(result[count]);
	free(result);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	size_t	i;
	size_t	count;
	char	**result;

	if (!s)
		return (NULL);
	count = count_word(s, c);
	result = (char **)malloc((sizeof(char *)) * (count + 1));
	if (!result)
		return (NULL);
	i = 0;
	while (i < count)
	{
		result[i] = get_word(&s, c);
		if (!result[i])
			return (free_word(result, i));
		i ++;
	}
	result[i] = NULL;
	return (result);
}
