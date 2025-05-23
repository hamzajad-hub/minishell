/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: machaq <machaq@1337.student.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/12 00:24:55 by machaq            #+#    #+#             */
/*   Updated: 2025/05/23 01:20:50 by machaq           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putstr(int fd, char *str, int *c)
{
	if (!str)
	{
		ft_putstr(fd, "(null)", c);
		return ;
	}
	while (*str)
	{
		ft_putchar(fd, *str, c);
		str++;
	}
}
