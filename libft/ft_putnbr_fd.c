/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manguyen <manguyen@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 15:53:19 by manguyen          #+#    #+#             */
/*   Updated: 2026/11/27 15:53:19 by manguyen         ###   ########.ch       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	char	m;
	
	if (n == -2147483648)
		write(fd, "-2147483648", 11);
	else if (n < 0)
	{
		write(fd, "-", 1);
		n = -n;
	}
	if (n >= 10)
	{
		m = '0' + n % 10;
		ft_putnbr_fd((n / 10), fd);
		write(fd, &m, 1);
	}
	if (n < 10 && n >= 0)
	{
		m = '0' + n;
		write(fd, &m, 1);
	}
}
