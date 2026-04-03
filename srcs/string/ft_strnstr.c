/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsato <nsato@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 15:11:38 by nsato             #+#    #+#             */
/*   Updated: 2025/11/12 01:30:18 by nsato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../hdrs/libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;
	size_t	llen;

	if (!big || !little)
		return (NULL);
	if (little[0] == '\0')
		return ((char *)big);
	i = 0;
	llen = ft_strlen(little);
	while (big[i] != '\0' && i < len)
	{
		j = 0;
		while (big[i + j] != '\0'
			&& (i + j) < len && big[i + j] == little[j])
		{
			if (j == (llen - 1))
				return ((char *)&big[i]);
			j ++;
		}
		i ++;
	}
	return (NULL);
}
