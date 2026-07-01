#include "push_swap.h"

int count_words(char *s, char c)
{
    int i;
    int words;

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

char	*ft_substr(char const *s, unsigned int start, int len)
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

void	*fill_words(char **mtrx, char const *s, char c)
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
			return (free_mtrx(mtrx, j));
		j++;
	}
	mtrx[j] = NULL;
	return (mtrx);
}

char **split (char *s, char c)
{
    int dim;
    char **mtrx;

    if (!s)
        return NULL;
    dim = count_words(s, c);
    mtrx = malloc(sizeof(char *) * (dim + 1));
    if (!mtrx)
        return NULL;
    if (!fill_words(mtrx, s, c))
        return NULL;
    return (mtrx);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	i;
	char	*str;

	i = 0;
	if (!s1 || !s2)
		return (NULL);
	str = malloc(sizeof(char) * (ft_strlen(s1) + ft_strlen(s2) + 1));
	if (!str)
		return (NULL);
	while (*s1)
		str[i++] = *s1++;
	while (*s2)
		str[i++] = *s2++;
	str[i] = '\0';
	return (str);
}