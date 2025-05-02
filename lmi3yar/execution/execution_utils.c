/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   execution_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hajadid <hajadid@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/02 11:12:12 by hajadid           #+#    #+#             */
/*   Updated: 2025/05/02 11:12:13 by hajadid          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/minishell.h"

int	ft_cmd_count(t_execution *curr)
{
	t_execution	*temp;
	int			cmd_counter;

	temp = curr;
	cmd_counter = 0;
	while (temp)
	{
		cmd_counter++;
		temp = temp->next;
	}
	return (cmd_counter);
}

void	ft_close(int *fd1, int *fd2)
{
	close(*fd1);
	close(*fd2);
}

int	validate_command(char *cmd)
{
	if (!cmd)
		return (0);
	if (!*cmd)
		return (0);
	return (1);
}
