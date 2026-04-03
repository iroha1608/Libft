/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsato <nsato@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 18:25:57 by nsato             #+#    #+#             */
/*   Updated: 2025/12/08 15:46:52 by nsato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <unistd.h>
# include <stdlib.h>
# include <stdint.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

/* Mandatory Part */
/* get_next_line.c */

char	*get_next_line(int fd);
char	*read_save(int fd, char *save);
char	*create_line(char *save);
char	*update_save(char *save);

/* get_next_line_utils.c */
// size_t	ft_strlen(const char *str);
// char	*ft_strchr(const char *str, int c);
// size_t	ft_strlcpy(char *dest, const char *src, size_t size);
// char	*ft_substr(const char *src, unsigned int start, size_t len);
char	*gnl_strjoin(char *src1, const char *src2);

#endif
