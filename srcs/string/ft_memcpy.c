/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsato <nsato@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 15:43:35 by nsato             #+#    #+#             */
/*   Updated: 2025/11/12 01:55:33 by nsato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../hdrs/libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t		i;
	char		*d_ptr;
	const char	*s_ptr;

	if (n == 0)
		return (dest);
	if (!dest || !src)
		return (NULL);
	i = 0;
	d_ptr = (char *)dest;
	s_ptr = (const char *)src;
	while (i < n)
	{
		d_ptr[i] = s_ptr[i];
		i ++;
	}
	return (dest);
}
