/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manguyen <manguyen@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 12:58:47 by manguyen          #+#    #+#             */
/*   Updated: 2026/11/27 13:00:10 by manguyen         ###   ########.ch       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// static char	f(unsigned int n, char c)
// {
// 	if (n > 1000)
// 		return (0);
// 	if (c > 96 && c < 123)
// 		return (c - 32);
// 	return (c);
// }

static char	*ft_mal(char const *str)
{
	int		len;
	char	*tab;

	len = ft_strlen((char *) str) + 1;
	tab = malloc(len * sizeof(char));
	return (tab);
}

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	int		i;
	char	*res;

	res = ft_mal(s);
	if (!res)
		return (NULL);
	i = 0;
	while (s[i])
	{
		res[i] = f(i, s[i]);
		i++;
	}
	return (res);
}

// int	main(void)
// {
// 	char	*str1 = "Coucou LA famille";
// 	char	*str2 = ft_strmapi(str1, f);
//	
// 	printf("New string = %s\n", str2);
// 	return (0);
// }