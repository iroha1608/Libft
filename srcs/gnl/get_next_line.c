/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsato <nsato@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 18:33:53 by nsato             #+#    #+#             */
/*   Updated: 2025/12/07 20:11:06 by nsato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../hdrs/get_next_line.h"
#include "../../hdrs/libft.h"

char	*read_save(int fd, char *save)
{
	char	*read_buf;
	ssize_t	read_ret;

	read_buf = malloc(BUFFER_SIZE + 1);
	if (!read_buf)
		return (NULL);
	read_ret = 1;
	while (!ft_strchr(save, '\n') && read_ret != 0)
	{
		read_ret = read(fd, read_buf, BUFFER_SIZE);
		if (read_ret < 0)
		{
			free(read_buf);
			read_buf = NULL;
			free(save);
			return (NULL);
		}
		read_buf[read_ret] = '\0';
		save = gnl_strjoin(save, read_buf);
	}
	free(read_buf);
	read_buf = NULL;
	return (save);
}

char	*create_line(char *save)
{
	char	*line;
	size_t	i;

	i = 0;
	if (!save)
		return (NULL);
	while (save[i] != '\0' && save[i] != '\n')
		i ++;
	if (save[i] == '\n')
		i ++;
	line = ft_substr(save, 0, i);
	return (line);
}

char	*update_save(char *save)
{
	char	*new_save;
	size_t	i;

	i = 0;
	if (!save)
		return (NULL);
	while (save[i] != '\0' && save[i] != '\n')
		i ++;
	if (save[i] == '\0')
	{
		free(save);
		return (NULL);
	}
	new_save = ft_substr(save, i + 1, ft_strlen(save) - (i + 1));
	if (!new_save)
	{
		free(save);
		return (NULL);
	}
	free(save);
	return (new_save);
}

char	*get_next_line(int fd)
{
	char		*line;
	static char	*save;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	save = read_save(fd, save);
	if (!save || save[0] == '\0')
	{
		free(save);
		save = NULL;
		return (NULL);
	}
	line = create_line(save);
	save = update_save(save);
	return (line);
}
