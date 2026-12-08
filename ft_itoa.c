/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smakushy <smakushy@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-06 21:53:03 by smakushy          #+#    #+#             */
/*   Updated: 2026-12-06 21:53:03 by smakushy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static size_t	count_digits(int n)
{
	size_t	count;

	count = 0;
	if (n < 0)
	    count++;
	if (n == 0)
		return (1);
	while (n != 0)
	{
		count++;
		n = n / 10;
	}
	return (count);
}

char	*ft_itoa(int n)
{
    char *str;
	size_t	count;
	int digit;
    count = count_digits(n);
    str = malloc(count + 1);
    if (!str)
	    return (NULL);
	if(n<0)
		str[0] = '-';
	if(n == 0)
		str[0] = '0';
	str[count] = '\0';
	while (n != 0)
	{
		count--;
		digit = n%10;
		if (digit < 0)
			digit = digit * -1;
		str[count] = digit +'0';
		n = n/10;
	}
	return(str); 
}
