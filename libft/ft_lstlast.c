/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manguyen <manguyen@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 18:32:17 by manguyen          #+#    #+#             */
/*   Updated: 2026/11/27 18:36:02 by manguyen         ###   ########.ch       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	unsigned int	len;

	len = ft_lstsize(lst);
	while (len--)
		lst = lst->next;
	return (lst);
}