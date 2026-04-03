/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lst_main.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsato <nsato@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/08 19:07:30 by nsato             #+#    #+#             */
/*   Updated: 2026/01/08 19:08:01 by nsato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../hdrs/libft.h"
#include <stddef.h>
#include <stdio.h>

void	del_content(void *content)
{
	free(content);
}

void	modify_content(void *content)
{
	char	*s;

	s = (char *)content;
	while (*s)
	{
		*s = ft_toupper((unsigned char)*s);
		s ++;
	}
}

void	print_content(void *content)
{
	printf("content:	%s\n", (char *)content);
}

void	*map_toupper(void *content)
{
	char	*str;
	char	*new_str;
	size_t	i;

	str = (char *)content;
	new_str = ft_strdup(str);
	if (!new_str)
		return (NULL);
	i = 0;
	while (new_str[i])
	{
		new_str[i] = ft_toupper((unsigned char)new_str[i]);
		i ++;
	}
	return (new_str);
}

// int	main(void)
// {
// 	printf("\n======Test1, 2, 3======\n");
// 	printf("======ft_lstnew======\n");
// 	printf("======ft_lstadd_front======\n");
// 	printf("======ft_lstsize======\n");
// 	t_list	*node1 = ft_lstnew(ft_strdup("42 Tokyo Cursus"));
// 	if (!node1)
// 		return (0);
// 	int		*num = malloc(sizeof(int) * 5);
// 	if (!num)
// 		return (0);
// 	int i = 0;
// 	while (i < 5)
// 	{
// 		num[i] = i + 1;
// 		i ++;
// 	}
// 	t_list	*node2 = ft_lstnew(num);
// 	if (!node2)
// 		return (0);

// 	t_list	*head = NULL;
// 	ft_lstadd_front(&head, node2);
// 	ft_lstadd_front(&head, node1);
// 	printf("node1:	%s\n", (char *)head->content);
// 	t_list	*tmp = head->next;
// 	i = 0;
// 	while (i < 5)
// 	{
// 		printf("node2[%d]:	%d\n", i, ((int *)tmp->content)[i]);
// 		i ++;
// 	}

// 	int count = ft_lstsize(head);
// 	printf("count:	%d\n", count);

// 	printf("\n======Test4, 5======\n");
// 	printf("======ft_lstlast======\n");
// 	printf("======ft_lstadd_back======\n");
// 	t_list	*last;
// 	t_list	*node3 = ft_lstnew(ft_strdup("lstaddback"));
// 	if (!node3)
// 		return (0);
// 	ft_lstadd_back(&head, node3);
// 	last = ft_lstlast(head);
// 	printf("last_node:	%s\n", (char *)last->content);

// 	ft_lstclear(&head, del_content);

// 	printf("\n======Test6======\n");
// 	printf("======ft_lstdelone======\n");
// 	t_list	*node4 = ft_lstnew(ft_strdup("test:lstdelone"));
// 	if (!node4)
// 		return (0);
// 	ft_lstadd_back(&head, node4);
// 	last = ft_lstlast(head);
// 	printf("last_content:	%s\n", (char *)last->content);
// 	ft_lstdelone(last, del_content);

// 	printf("\n======Test7======\n");
// 	printf("======ft_lstclear======\n");
// 	head = NULL;
// 	ft_lstadd_back(&head, ft_lstnew(ft_strdup("42")));
// 	ft_lstadd_back(&head, ft_lstnew(ft_strdup("Tokyo")));
// 	ft_lstadd_back(&head, ft_lstnew(ft_strdup("lstclear")));
// 	ft_lstiter(head, print_content);
// 	ft_lstclear(&head, del_content);

// 	printf("\n======Test8======\n");
// 	printf("======ft_lstiter======\n");
// 	head = NULL;
// 	ft_lstadd_back(&head, ft_lstnew(ft_strdup("42")));
// 	ft_lstadd_back(&head, ft_lstnew(ft_strdup("Tokyo")));
// 	ft_lstadd_back(&head, ft_lstnew(ft_strdup("lstiter")));
// 	ft_lstiter(head, print_content);
// 	ft_lstiter(head, modify_content);
// 	ft_lstiter(head, print_content);
// 	ft_lstclear(&head, del_content);

// 	printf("\n======Test9======\n");
// 	printf("======ft_lstmap======\n");
// 	t_list	*list1 = NULL;
// 	t_list	*list2 = NULL;
// 	ft_lstadd_back(&list1, ft_lstnew(ft_strdup("nsato")));
// 	ft_lstadd_back(&list1, ft_lstnew(ft_strdup("libft")));
// 	ft_lstadd_back(&list1, ft_lstnew(ft_strdup("ft_lstmap")));
// 	ft_lstiter(list1, print_content);
// 	list2 = ft_lstmap(list1, map_toupper, del_content);	
// 	ft_lstiter(list2, print_content);
// 	ft_lstclear(&list1, del_content);
// 	ft_lstclear(&list2, del_content);
// 	return (0);
// }
