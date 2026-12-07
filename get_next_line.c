/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: la_a <la_a@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 03:46:27 by la_a              #+#    #+#             */
/*   Updated: 2026/12/07 04:32:58 by la_a             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*read_to_stash(int fd, char *stash, char *buf)
{
	ssize_t	n;

	n = 1;
    while (n > 0 && !ft_strchr(stash, '\n'))
    {
        n = read(fd, buf, BUFFER_SIZE);
        if (n < 0)
        {
            free(stash);
            return (NULL);
        }
        buf = '\0';
        stash = ft_strjoin(stash, buf);
        if (!stash)
            return (NULL);
    }
    return (stash);
}

static char	*extract_line(char *stash)
{
	char	*line;
	size_t	len;
	size_t	i;

    if (!stash || !stash[0])
        return (NULL);
    while (!stash[len] && stash[len] != '\n')
        len++;
    if (stash[len] == '\n')
        len++;
    line = malloc(len + 1);
    if (!line)
        return (NULL);
    while (i < len)
    {
        line[i] = stash[i];
        i++;
    }
    line = '\0';
    return (line);
}

static char	*keep_rest(char *stash)
{
	char	*rest;
	size_t	start;
	size_t	i;

    start = 0;
    while (stash[start] && stash[start] != '\n')
    {
        start++;
    }
    start++;
    if (!stash(start))
    {
        free(stash);
        return (NULL);
    }
    start++;
    rest = malloc(ft_strlen(stash) - start + 1);
    if (rest)
    {
        i = 0;
        while (stash[start])
            rest[i++] = stash[start++];
        rest[i] = '\0';
    }
    free(stash)
    return (rest);
}