/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   split_bonus.c                                     :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mgiustin <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/07/06 16:49:31 by mgiustin         #+#    #+#              */
/*   Updated: 2026/07/06 16:49:31 by mgiustin        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

int	count_words(char *s, char c)
{
	int	i;
	int	words;

	i = 0;
	words = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
			words++;
		while (s[i] && s[i] != c)
			i++;
	}
	return (words);
}

char	*ft_substr(char *s, int start, int len)
{
	int		i;
	char	*sub;

	if (!s)
		return (NULL);
	if (start >= ft_strlen(s))
		len = 0;
	else if (len > ft_strlen(s) - start)
		len = ft_strlen(s) - start;
	sub = malloc(sizeof(*s) * (len + 1));
	i = 0;
	while (len > 0)
	{
		sub[i] = s[start];
		i++;
		start++;
		len--;
	}
	sub[i] = '\0';
	return (sub);
}

void	fill_words(char **mtrx, char *s, char c)
{
	int	i;
	int	start;
	int	j;

	i = 0;
	j = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (!s[i])
			break ;
		start = i;
		while (s[i] && s[i] != c)
			i++;
		mtrx[j] = ft_substr(s, start, i - start);
		if (!mtrx[j])
		{
			free_matrix(mtrx);
			break ;
		}
		j++;
	}
	mtrx[j] = NULL;
}

char	**split(char *s, char c)
{
	int		dim;
	char	**mtrx;

	if (!s)
		return (NULL);
	dim = count_words(s, c);
	mtrx = malloc(sizeof(char *) * (dim + 1));
	if (!mtrx)
		return (NULL);
	fill_words(mtrx, s, c);
	if (!mtrx)
		return (NULL);
	return (mtrx);
}
