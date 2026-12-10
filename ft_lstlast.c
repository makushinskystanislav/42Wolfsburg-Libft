/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smakushy <smakushy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:26:18 by smakushy          #+#    #+#             */
/*   Updated: 2026/12/10 15:34:49 by smakushy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	unsigned int	i;
	unsigned int	count;

	if (!lst)
		return (NULL);
	count = ft_lstsize(lst);
	i = 0;
	while (i < count - 1)
	{
		lst = lst->next;
		i++;
	}
	return (lst);
}
