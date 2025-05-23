/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: machaq <machaq@1337.student.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/12 00:38:06 by machaq            #+#    #+#             */
/*   Updated: 2025/05/23 02:00:22 by machaq           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

char	*ft_strchr(const char *s, int c)
{
	size_t			i;
	size_t			len;
	unsigned char	chr;

	chr = c;
	i = 0;
	len = ft_strlen(s);
	while (s && i <= len)
	{
		if (s[i] == chr)
			return ((char *)(s + i));
		else
			i++;
	}
	return (NULL);
}

char	*ft_strchr_for_export(const char *s, int c)
{
	size_t			i;
	size_t			len;
	unsigned char	chr;

	chr = c;
	i = 0;
	len = ft_strlen(s);
	while (s && i <= len)
	{
		if (s[i] == chr)
			return ((char *)(s + i));
		else
			i++;
	}
	return ("");
}

char	*ft_strchr_for_space(char *tmp)
{
	size_t	i;
	size_t	len;

	i = 0;
	len = ft_strlen(tmp);
	while (tmp && i <= len)
	{
		if (tmp[i] == is_space_delta(tmp[i]))
			return ((char *)(tmp + i));
		else
			i++;
	}
	return (NULL);
}
