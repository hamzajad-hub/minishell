/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   signals.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: machaq <machaq@1337.student.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/12 00:38:48 by aessadik          #+#    #+#             */
/*   Updated: 2025/04/24 10:01:55 by machaq           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/minishell.h"

void	sig_handler(int test)
{
	(void)test;
	printf("\n");
	rl_on_new_line();
	rl_replace_line("", 0);
	rl_redisplay();
	g_exit_status = 130;
	return ;
}

void	sig_handler1(int test)
{
	(void)test;
	g_exit_status = 131;
	printf("\n");
	return ;
}

void	sig_heredoc(int test)
{
	(void)test;
	printf("\n");
	exit_minishell(130);
}

void	sigfork(int data)
{
	(void)data;
	g_exit_status = 130;
	printf("\n");
}
