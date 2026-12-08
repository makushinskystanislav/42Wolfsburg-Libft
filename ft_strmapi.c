/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smakushy <smakushy@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-07 17:58:35 by smakushy          #+#    #+#             */
/*   Updated: 2026-12-07 17:58:35 by smakushy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
    char *ptr;
    size_t i;
    i = 0;

    ptr = ft_strdup(s);
    if (!ptr)
	    return (NULL);
    while(s[i])
    {
        ptr[i] = f(i, s[i]);
        i++;
    }
    return(ptr);
}
