/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smakushy <smakushy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:23:29 by smakushy          #+#    #+#             */
/*   Updated: 2026/12/02 11:59:17 by smakushy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t	i;
	size_t	strlen;
	char	*ptr;

	strlen = ft_strlen(s);
	ptr = malloc(strlen + 1);
	if (!ptr)
		return (NULL);
	i = 0;
	while (i < strlen)
	{
		ptr[i] = s[i];
		i++;
	}
	ptr[i] = '\0';
	return (ptr);
}

/*int    main(void)
 {
    char source[5] = "1234";
    printf("res %s\n", ft_strdup(source));
    return(0);
 }*/