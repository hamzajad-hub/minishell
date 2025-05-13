/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: machaq <machaq@1337.student.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/11 22:26:56 by machaq            #+#    #+#             */
/*   Updated: 2025/05/13 18:54:50 by machaq           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/minishell.h"

char	*retline(void)
{
	char	*line;

	signal(SIGINT, sig_handler);
	signal(SIGQUIT, SIG_IGN);
	line = readline("minishell$ ");
	signal(SIGINT, sig_handler);
	add_history(line);
	if (!line)
		return (printf("exit\n"), exit_minishell(1), NULL);
	else if (line)
	{
		line = check_syntax(line);
		if (!line)
			g_exit_status = 2;
	}
	return (line);
}
