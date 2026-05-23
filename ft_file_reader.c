/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_file_reader.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srungrit <srungrit@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/23 23:50:53 by srungrit          #+#    #+#             */
/*   Updated: 2026/05/24 03:58:17 by srungrit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "file_reader.h"

static void	ft_strcpy(char *dst, char *src, int len)
{
	int	i;

	i = 0;
	while (i < len)
	{
		dst[i] = src[i];
		i++;
	}
}

static char	*alloc_buf(char *buf, char *tmp, int total, int n)
{
	char	*new_buf;

	new_buf = malloc(total + n + 1);
	if (!new_buf)
		return (NULL);
	ft_strcpy(new_buf, buf, total);
	ft_strcpy(new_buf + total, tmp, n);
	new_buf[total + n] = '\0';
	free(buf);
	return (new_buf);
}

static int	read_loop(int fd, char **buf, int *total)
{
	char	tmp[READ_BUF];
	char	*new_buf;
	int		n;

	n = read(fd, tmp, READ_BUF);
	while (n > 0)
	{
		new_buf = alloc_buf(*buf, tmp, *total, n);
		if (!new_buf)
			return (-1);
		*buf = new_buf;
		*total += n;
		n = read(fd, tmp, READ_BUF);
	}
	return (n);
}

char	*read_file(const char *path, int *out_len)
{
	int		fd;
	char	*buf;
	int		total;

	fd = open(path, O_RDONLY);
	if (fd < 0)
		return (NULL);
	buf = NULL;
	total = 0;
	if (read_loop(fd, &buf, &total) < 0)
	{
		free(buf);
		close(fd);
		return (NULL);
	}
	close(fd);
	*out_len = total;
	return (buf);
}
