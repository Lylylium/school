/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manguyen <manguyen@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 13:20:09 by manguyen          #+#    #+#             */
/*   Updated: 2026/11/27 13:24:46 by manguyen         ###   ########.ch       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	*f(unsigned int n, char *str)
{
	void	*res;
	if (str[n] > 96 && str[n] < 123)
		return ((char) res[n] = str[n] - 32);
	return (res);
}

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	int		i;

	i = 0;
	while (s[i])
	{
		f(i, s);
		i++;
	}
}

int	main(void)
{
	char	*str = "abCdEFGh ijk LMN";
	ft_striteri(str, f);
	return (0);
}