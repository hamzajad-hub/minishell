/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tokenizer.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: machaq <machaq@1337.student.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/11 22:26:53 by aessadik          #+#    #+#             */
/*   Updated: 2025/04/24 09:59:36 by machaq           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/minishell.h"

t_token	*ft_lstnew(char *content, t_Token t)
{
	t_token	*list;

	list = (t_token *)malloc(sizeof(t_token));
	gc_add(0, list);
	list->value = t;
	list->data = content;
	list->next = NULL;
	return (list);
}

void	ft_lstadd_back(t_token **stacks, t_token *new)
{
	t_token	*head;

	if (!stacks || !*stacks)
	{
		*stacks = new;
		return ;
	}
	head = *stacks;
	while (head->next)
		head = head->next;
	head->next = new;
	new->next = NULL;
}

void	tokenization(char **line, t_token **fill_line)
{
	int	i;

	i = -1;
	*fill_line = NULL;
	while (line && line[++i])
		ft_lstadd_back(fill_line, ft_lstnew(line[i], get_token(line[i])));
}
