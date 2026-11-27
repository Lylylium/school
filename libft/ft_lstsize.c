/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manguyen <manguyen@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 18:43:05 by manguyen          #+#    #+#             */
/*   Updated: 2026/11/27 18:43:53 by manguyen         ###   ########.ch       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

unsigned int	ft_lstsize(t_list *lst)
{
	int	len;
	t_list	*temp;

	len = 0;
	temp = lst;
	while (temp != NULL)
	{
		temp = temp->next;
		len++;
	}
	return (len);
}
