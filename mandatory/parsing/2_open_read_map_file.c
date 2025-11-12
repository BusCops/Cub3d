/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   2_open_read_map_file.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abenzaho <abenzaho@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 15:43:02 by abenzaho          #+#    #+#             */
/*   Updated: 2025/06/27 15:47:09 by abenzaho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

void	free_linked_list(t_list **lst)
{
	t_list	*tmp;
	t_list	*tmp2;

	tmp = *lst;
	while (tmp)
	{
		tmp2 = tmp->next;
		free(tmp);
		tmp = tmp2;
	}
	*lst = NULL;
}

int	open_content_file(char *file_name)
{
	int	fd;

	fd = open(file_name, O_RDONLY);
	if (fd < 0)
	{
		perror("Error : open ");
		exit (1);
	}
	return (fd);
}

char	**switch_list_to_array(t_list *lst)
{
	t_list	*head;
	char	**arr;
	int		size;
	int		i;

	i = 0;
	size = ft_lstsize(lst);
	head = lst;
	arr = (char **)malloc(sizeof(char *) * (size + 1));
	while (i < size)
	{
		arr[i] = lst->content;
		lst = lst->next;
		i++;
	}
	arr[i] = NULL;
	free_linked_list(&head);
	return (arr);
}

char	**get_content(int fd)
{
	t_list	*content;
	char	*line;

	line = get_next_line(fd);
	content = ft_lstnew(line);
	while (1)
	{
		if (!line)
			break ;
		line = get_next_line(fd);
		ft_lstadd_back(&content, ft_lstnew(line));
	}
	return (switch_list_to_array(content));
}

char	**read_content(char **av)
{
	int		fd;
	char	**content;
	int		i;

	i = 0;
	fd = open_content_file(av[1]);
	content = get_content(fd);
	close (fd);
	return (content);
}
