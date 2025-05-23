/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: machaq <machaq@1337.student.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/12 00:38:21 by machaq            #+#    #+#             */
/*   Updated: 2025/05/23 03:16:06 by machaq           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

char	*ft_strnstr(const char *haystack, const char *needle, size_t n)
{
	size_t	i;
	size_t	j;

	if (needle && ft_strlen(needle) == 0)
		return ((char *)haystack);
	if (n == 0)
		return (NULL);
	i = 0;
	j = 0;
	if (n == 0)
		return ((char *)(haystack));
	if (needle[j] == '\0')
		return ((char *)(haystack));
	while (haystack[i] && i < n)
	{
		while ((haystack[i + j] == needle[j] && needle[j] != '\0' && (i
					+ j) < n))
			j++;
		if (needle[j] == '\0')
			return ((char *)(haystack + i));
		i++;
		j = 0;
	}
	return (NULL);
}
