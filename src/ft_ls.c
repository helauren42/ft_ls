/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ls.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 03:44:04 by helauren          #+#    #+#             */
/*   Updated: 2026/12/31 02:37:52 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_ls.h"
#include "libft.h"
#include <stddef.h>
#include <sys/stat.h>
#include <sys/types.h>

inline static void	recur_if_dir(t_file file, t_options *options)
{
	char	**sub_dirs;

	if (S_ISDIR(file.info.st_mode))
	{
		sub_dirs = get_sub_dirs(file.path);
		if (sub_dirs)
			ft_ls(options, sub_dirs);
		ft_arr2d_free((void **)sub_dirs);
	}
}

void	ft_ls(t_options *options, char **relative_path_names)
{
	struct stat	buf;
	t_file		*files;
	size_t		count;
	int			i;

	lstat(relative_path_names[0], &buf);
	files = get_files(relative_path_names, &count);
	sort(files, options, count);
	print(files, count, options);
	if (options->c_r)
	{
		i = 0;
		while (i < count)
		{
			recur_if_dir(files[i], options);
			i++;
		}
	}
}
