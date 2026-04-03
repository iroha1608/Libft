# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: nsato <nsato@student.42tokyo.jp>           +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/16 16:15:09 by nsato             #+#    #+#              #
#    Updated: 2026/01/10 14:31:07 by nsato            ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		=	libft.a

# --- Directories ---
# Root Directory Name
SRC_DIR    = ./srcs/
OBJ_DIR     = ./objs/
HDR_DIR     = ./hdrs/

# Sub Directory Name
CTYPE_DIR   = ctype
STRING_DIR  = string
LIB_DIR     = stdlib
ADD_DIR     = additional
LIST_DIR    = lst
PRINTF_DIR  = printf
GNL_DIR     = gnl

# --- Source Files ---
SRCS        = $(SRCS_CTYPE) $(SRCS_STRING) $(SRCS_LIB) $(SRCS_ADD) \
              $(SRCS_LIST) $(SRCS_PRINTF) $(SRCS_GNL)
              
SRCS_CTYPE  = ft_isalpha.c ft_isdigit.c ft_isalnum.c ft_isascii.c \
              ft_isprint.c ft_toupper.c ft_tolower.c

SRCS_STRING = ft_bzero.c ft_memchr.c ft_memset.c ft_memcpy.c \
              ft_memmove.c ft_memcmp.c ft_strchr.c ft_strrchr.c \
              ft_strlcpy.c ft_strncmp.c ft_strlen.c ft_strlcat.c \
              ft_strnstr.c ft_strdup.c

SRCS_LIB    = ft_atoi.c ft_calloc.c

SRCS_ADD    = ft_itoa.c ft_substr.c ft_strjoin.c ft_strtrim.c \
              ft_striteri.c ft_strmapi.c ft_split.c \
              ft_putchar_fd.c ft_putstr_fd.c ft_putendl_fd.c ft_putnbr_fd.c

SRCS_LIST   = ft_lstnew.c ft_lstadd_front.c ft_lstadd_back.c \
              ft_lstlast.c ft_lstsize.c ft_lstdelone.c \
              ft_lstclear.c ft_lstiter.c ft_lstmap.c

SRCS_PRINTF = ft_printf.c ft_format.c ft_putfunc.c

SRCS_GNL    = get_next_line.c \
				get_next_line_utils.c

# --- Object Files ---
OBJS		=	$(addprefix $(OBJ_DIR), $(SRCS:.c=.o))

# --- Headers File ---
HDR_NAME	=	libft.h \
				ft_printf.h \
				get_next_line.h
HDRS		=	$(addprefix $(HDR_DIR), $(HDR_NAME))


# --- vpath setting ---
vpath %.c	$(SRC_DIR)$(CTYPE_DIR) \
			$(SRC_DIR)$(STRING_DIR) \
			$(SRC_DIR)$(LIB_DIR) \
			$(SRC_DIR)$(ADD_DIR) \
			$(SRC_DIR)$(LIST_DIR) \
			$(SRC_DIR)$(PRINTF_DIR) \
			$(SRC_DIR)$(GNL_DIR)
	
all:	$(NAME)

$(NAME): $(OBJS)
	ar rcs $@ $^

$(OBJ_DIR)%.o: %.c $(HDRS) | $(OBJ_DIR)
	$(CC) $(CFLAGS) -c $< -o $@

$(OBJ_DIR):
	mkdir -p $@

# Command
clean:
	rm -rf $(OBJ_DIR)

fclean: clean
	rm -f $(NAME)

re:	fclean all

.PHONY: all clean fclean re
