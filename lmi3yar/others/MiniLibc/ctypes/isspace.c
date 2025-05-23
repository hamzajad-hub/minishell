/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   isspace.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: machaq <machaq@1337.student.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/21 17:39:18 by machaq            #+#    #+#             */
/*   Updated: 2025/05/21 17:39:21 by machaq           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

int	is_space(char c)
{
	return (((c >= 9 && c <= 13) || c == 32));
}

char	*is_space_veta(char s)
{
	if (s == ' ')
		return (" ");
	if (s == '\t')
		return ("\t");
	if (s == '\n')
		return ("\n");
	if (s == '\f')
		return ("\f");
	if (s == '\r')
		return ("\r");
	return (NULL);
}

char	is_space_delta(char s)
{
	if (s == ' ' || s == '\t' || s == '\n' || s == '\f' || s == '\r')
		return (s);
	return (0);
}
