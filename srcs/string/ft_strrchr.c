/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsato <nsato@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 17:03:24 by nsato             #+#    #+#             */
/*   Updated: 2025/11/12 15:05:35 by nsato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../hdrs/libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t	i;

	i = ft_strlen(s);
	while (0 < i)
	{
		if (s[i] == (char)c)
			return ((char *)&s[i]);
		i --;
	}
	if (s[0] == (char)c)
		return ((char *)&s[0]);
	return (NULL);
}
