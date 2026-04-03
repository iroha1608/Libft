/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsato <nsato@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 16:10:57 by nsato             #+#    #+#             */
/*   Updated: 2025/11/11 16:05:08 by nsato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../hdrs/libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*src;
	unsigned char	a;

	if (!s)
		return (NULL);
	i = 0;
	src = (unsigned char *)s;
	a = (unsigned char)c;
	while (i < n)
	{
		src[i] = a;
		i ++;
	}
	return (s);
}
