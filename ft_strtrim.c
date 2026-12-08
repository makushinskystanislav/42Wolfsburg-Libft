/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smakushy <smakushy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:41:20 by smakushy          #+#    #+#             */
/*   Updated: 2026/12/08 15:25:48 by smakushy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	size_t	j;
	size_t	k;
	char	*dst;

	i = 0;
	j = ft_strlen(s1);
	while (s1[i] && ft_strchr(set, s1[i]))
		i++;
	while (j > i && s1[j - 1] && ft_strrchr(set, s1[j - 1]))
		j--;
	dst = malloc((j - i) + 1);
	if (!dst)
		return (NULL);
	k = 0;
	while (i < j)
	{
		dst[k] = s1[i];
		i++;
		k++;
	}
	dst[k] = '\0';
	return (dst);
}
