/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smakushy <smakushy@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-03 15:30:23 by smakushy          #+#    #+#             */
/*   Updated: 2026-12-03 15:30:23 by smakushy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strjoin(char const *s1, char const *s2)
{
    size_t i;
    size_t j;
    char *dest;
    i = 0;

    dest = malloc(ft_strlen(s1) + ft_strlen(s2) + 1);
    if(!dest)
        return(NULL);
    while (s1[i] != '\0')
    {
        dest[i] =s1[i];
        i++;
    }
    j = 0;    
    while(s2[j] != '\0')
    {
        dest[i+j] = s2[j];
        j++;
    }
    dest[i+j] = '\0';
    return(dest);
}
