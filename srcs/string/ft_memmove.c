/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsato <nsato@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 17:50:36 by nsato             #+#    #+#             */
/*   Updated: 2025/11/12 14:38:47 by nsato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../hdrs/libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t		i;
	char		*d_ptr;
	const char	*s_ptr;

	if (!dest || !src)
		return (NULL);
	i = 0;
	d_ptr = (char *)dest;
	s_ptr = (const char *)src;
	if (dest <= src)
	{
		while (i ++ < n)
			d_ptr[i - 1] = s_ptr[i - 1];
	}
	else
	{
		while (n --)
			d_ptr[n] = s_ptr[n];
	}
	return (dest);
}
