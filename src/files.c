/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   files.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 16:51:28 by helauren          #+#    #+#             */
/*   Updated: 2026/12/29 18:12:05 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_ls.h"
#include <dirent.h>
#include <stddef.h>
#include <stdio.h>

static char	*get_file_name(char *path, int is_arg)
{
	char	*slash;

	slash = ft_strrchr(path, '/');
	if (is_arg || !slash)
		return (path);
	return (slash + 1);
}

static int	get_file(t_file *file, char *name, char *path)
{
	if (lstat(path, &file->info) == -1)
	{
		ft_putstr_fd("ft_ls: ", 2);
		perror(path);
		return (0);
	}
	file->name = name;
	file->path = path;
	return (1);
}

t_file	*get_files(char **relative_path_names, size_t *count)
{
	int		i;
	t_file	*files;
	size_t	len;

	len = ft_arr2d_len((void **)relative_path_names);
	*count = 0;
	files = ft_memalloc(sizeof(t_file) * len);
	if (!files)
		return (NULL);
	i = 0;
	while (relative_path_names[i])
	{
		if (get_file(&files[*count], relative_path_names[i],
				relative_path_names[i]))
			(*count)++;
		i++;
	}
	dev_print_files(files, *count);
	return (files);
}

static char	*join_path(char *dir, char *name)
{
	char	*with_slash;
	char	*path;

	if (dir[0] && dir[ft_strlen(dir) - 1] == '/')
		return (ft_strjoin(dir, name));
	with_slash = ft_strjoin(dir, "/");
	path = ft_strjoin(with_slash, name);
	free(with_slash);
	return (path);
}

static char	**grow(char **paths, size_t count, size_t *cap)
{
	char	**new;

	*cap *= 2;
	new = ft_memalloc(sizeof(char *) * (*cap + 1));
	if (new)
		ft_memcpy(new, paths, sizeof(char *) * count);
	else
		while (count > 0)
			free(paths[--count]);
	free(paths);
	return (new);
}

// "." and ".." are skipped, otherwise -R would never end
static char	**read_entries(DIR *dir, char *path)
{
	struct dirent	*entry;
	char			**paths;
	size_t			count;
	size_t			cap;

	count = 0;
	cap = 64;
	paths = ft_memalloc(sizeof(char *) * (cap + 1));
	entry = readdir(dir);
	while (paths && entry)
	{
		if (ft_strcmp(entry->d_name, ".") && ft_strcmp(entry->d_name, ".."))
		{
			if (count == cap)
				paths = grow(paths, count, &cap);
			if (paths)
				paths[count++] = join_path(path, entry->d_name);
		}
		entry = readdir(dir);
	}
	return (paths);
}

char	**get_sub_dirs(char *path)
{
	DIR		*dir;
	char	**paths;

	dir = opendir(path);
	if (!dir)
	{
		ft_putstr_fd("ft_ls: ", 2);
		perror(path);
		return (NULL);
	}
	paths = read_entries(dir, path);
	closedir(dir);
	return (paths);
}
