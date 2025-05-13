/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   syntax_checker.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: machaq <machaq@1337.student.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/09 22:25:54 by machaq            #+#    #+#             */
/*   Updated: 2025/05/13 18:58:08 by machaq           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/minishell.h"

int	check_syntax_extended(t_token **final)
{
	return (check_heredoc(final) || check_pipe(final) || check_redir(final));
}

char	*check_quotes(char *s)
{
	t_syntax	syntax;
	int			sq;
	int			dq;

	syntax.iter = 0;
	sq = 0;
	dq = 0;
	while (s && s[syntax.iter])
	{
		if (s[syntax.iter] == '\'' && !dq)
			sq = !sq;
		if (s[syntax.iter] == '\"' && !sq)
			dq = !dq;
		syntax.iter++;
	}
	if (dq || sq)
		return (printf("minishell: Unclosed Quotes\n"), NULL);
	return (s);
}

char	*check_syntax(char *s)
{
	if (!check_quotes(s))
		return (NULL);
	return (s);
}
