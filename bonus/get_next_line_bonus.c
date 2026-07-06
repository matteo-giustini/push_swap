/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   get_next_line_bonus.c                             :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mgiustin <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/06/15 15:20:12 by mgiustin         #+#    #+#              */
/*   Updated: 2026/07/06 16:49:18 by mgiustin        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

char	*ft_strjoin_and_free(char *s1, char *s2)
{
	char	*tmp;

	tmp = ft_strjoin(s1, s2);
	free(s1);
	return (tmp);
}

char	*ft_read_f(int fd, char *buffer_backup)
{
	int		bytes_read;
	char	*buffer;

	if (!buffer_backup)
		buffer_backup = ft_calloc(1, 1);
	buffer = malloc((BUFFER_SIZE + 1) * sizeof(char));
	if (!buffer)
		return (NULL);
	bytes_read = 1;
	while (bytes_read > 0)
	{
		bytes_read = read(fd, buffer, BUFFER_SIZE);
		if (bytes_read == -1)
		{
			free(buffer_backup);
			free(buffer);
			return (NULL);
		}
		buffer[bytes_read] = '\0';
		buffer_backup = ft_strjoin_and_free(buffer_backup, buffer);
		if (ft_strchr(buffer_backup, '\n'))
			break ;
	}
	free(buffer);
	return (buffer_backup);
}

char	*get_line(char *buffer_backup)
{
	int		i;
	char	*str;

	i = 0;
	if (!buffer_backup || buffer_backup[0] == '\0')
		return (NULL);
	while (buffer_backup[i] && buffer_backup[i] != '\n')
		i++;
	str = ft_calloc((i + 2), sizeof(char));
	i = 0;
	while (buffer_backup[i] && buffer_backup[i] != '\n')
	{
		str[i] = buffer_backup[i];
		i++;
	}
	if (buffer_backup[i] == '\n')
		str[i] = '\n';
	return (str);
}

char	*clean_buffer_bp(char *buffer_backup)
{
	int		i;
	int		j;
	char	*str;

	i = 0;
	j = 0;
	while (buffer_backup[i] && buffer_backup[i] != '\n')
		i++;
	if (!buffer_backup[i])
	{
		free(buffer_backup);
		return (NULL);
	}
	str = ft_calloc((ft_strlen(buffer_backup) - i + 2), sizeof(*buffer_backup));
	if (!str)
		return (NULL);
	while (buffer_backup[++i])
		str[j++] = buffer_backup[i];
	free(buffer_backup);
	return (str);
}

char	*get_next_line(int fd)
{
	static char	*buffer_backup;
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	buffer_backup = ft_read_f(fd, buffer_backup);
	if (!buffer_backup)
		return (NULL);
	line = get_line(buffer_backup);
	if (!line)
	{
		free(buffer_backup);
		buffer_backup = NULL;
		return (NULL);
	}
	buffer_backup = clean_buffer_bp(buffer_backup);
	return (line);
}
