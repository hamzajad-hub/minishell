/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: machaq <machaq@1337.student.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/12 00:24:49 by machaq            #+#    #+#             */
/*   Updated: 2025/05/23 01:20:42 by machaq           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putptr(int fd, unsigned long l, int *c)
{
	ft_putstr(fd, "0x", c);
	if (l >= 16)
		ft_puthex(fd, l / 16, c);
	ft_putchar(fd, "0123456789abcdef"[l % 16], c);
}
