/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsato <nsato@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 17:58:32 by nsato             #+#    #+#             */
/*   Updated: 2025/11/01 18:14:58 by nsato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../hdrs/libft.h"

char	*ft_strdup(const char *s)
{
	size_t	slen;
	char	*dst;

	if (!s)
		return (NULL);
	slen = ft_strlen(s);
	dst = (char *)malloc(slen + 1);
	if (!dst)
		return (NULL);
	ft_strlcpy(dst, s, slen + 1);
	return (dst);
}
