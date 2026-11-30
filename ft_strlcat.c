/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smakushy <smakushy@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-11-22 15:03:09 by smakushy          #+#    #+#             */
/*   Updated: 2026-11-22 15:03:09 by smakushy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t len)
{
	size_t				i;
	unsigned char		*d;
	const unsigned char	*s;
	size_t				dlen;

	if (!dst)
		return (0);
	if (!src)
		return (0);
	if (len == 0)
		return (ft_strlen(src));
	d = (unsigned char *)dst;
	s = (const unsigned char *)src;
	dlen = ft_strlen(dst);
	if (dlen >= len)
		return (len + ft_strlen(src));
	i = 0;
	while (dlen + i < len - 1 && s[i] != '\0')
	{
		d[i + dlen] = s[i];
		i++;
	}
	d[dlen + i] = '\0';
	return (ft_strlen(src) + dlen);
}

/*int main(void)
{
    char dest[5] = "1234";
    char src[5] = "5678";
    ft_strlcat(dest,src,3);
    return(0);
}*/