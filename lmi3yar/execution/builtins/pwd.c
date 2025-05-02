/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pwd.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hajadid <hajadid@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/02 11:14:32 by hajadid           #+#    #+#             */
/*   Updated: 2025/05/02 11:14:33 by hajadid          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

int	my_pwd(int fd, int fda, t_env *env)
{
	char	*s;

	s = malloc(sizeof(char) * (PATH_MAX + 1));
	if (!s)
		return (1);
	if (!getcwd(s, PATH_MAX))
	{
		if (fda == 1)
			ft_printf(fd, "%s\n", find_env_variable2(env, "#PWD"));
		else
			ft_printf(fda, "%s\n", find_env_variable2(env, "#PWD"));
		free(s);
		return (1);
	}
	if (fda == 1)
		ft_printf(fd, "%s\n", getcwd(s, PATH_MAX));
	else
		ft_printf(fda, "%s\n", getcwd(s, PATH_MAX));
	free(s);
	return (0);
}
