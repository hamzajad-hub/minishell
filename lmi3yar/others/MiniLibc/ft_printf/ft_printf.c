/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: machaq <machaq@1337.student.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/06 14:25:06 by machaq            #+#    #+#             */
/*   Updated: 2025/05/23 01:19:35 by machaq           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(int fd, char const *str, ...)
{
	int		l;
	va_list	args;

	l = 0;
	va_start(args, str);
	while (*str)
	{
		if (*str == '%' && *(str + 1))
		{
			ft_spf(fd, *(str + 1), args, &l);
			str++;
		}
		else if (*str != '%')
			ft_putchar(fd, *str, &l);
		str++;
	}
	va_end(args);
	return (l);
}
