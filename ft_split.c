/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smakushy <smakushy@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-04 11:37:38 by smakushy          #+#    #+#             */
/*   Updated: 2026-12-04 11:37:38 by smakushy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "libft.h"

static size_t	count_words(char const *s1, char c)
{
	size_t	i;
	size_t	count;

	i = 0;
	count = 0;
	while (s1[i])
	{
		while (s1[i] && s1[i] == c)
			i++;
		if (s1[i] != '\0')
			count++;
		while (s1[i] && s1[i] != c)
			i++;
	}
	return (count);
}

static char **free_words(char **dst, size_t j)
{
	while (j > 0)
	{
		j--;
		free(dst[j]);
	}
	free(dst);
	return(NULL);
}
static char	*extract_word(char const *s, char c, size_t *i)
{
	size_t	start;

	while (s[*i] && s[*i] == c)
    		(*i)++;
	start = *i;
	while (s[*i] && s[*i] != c)
    	(*i)++;
	return(ft_substr(s, start, *i - start));
}

char	**ft_split(char const *s, char c)
{
	char	**dst;
	size_t	count;
    size_t i;
	size_t j;
    i = 0;
	j = 0;

	count = count_words(s, c);
	dst = malloc((count + 1) * sizeof(char *));
	if(!dst)
    	return(NULL);
	while(count>j)
	{
		dst[j] = extract_word(s,  c, &i);
		if(!dst[j])
			return(free_words(dst,j));
		j++;
	}	
	dst[j] = NULL;
	return(dst);
}
