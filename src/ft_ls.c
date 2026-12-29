/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ls.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 03:44:04 by helauren          #+#    #+#             */
/*   Updated: 2026/12/29 17:10:36 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_ls.h"
#include "libft.h"
#include <stddef.h>
#include <sys/stat.h>

void	ft_ls(t_options *options, char **relative_path_names)
{
	struct stat	buf;
	t_file		*files;
	size_t		count;
	int			i;
	char		**sub_dirs;

	lstat(relative_path_names[0], &buf);
	printf("buf: %ud\n", buf.st_mode);
	printf("buf: %d\n", buf.st_mode);
	files = get_files(relative_path_names, &count);
	if (options->c_r)
	{
		i = 0;
		while (i < count)
		{
			if (S_ISDIR(files[i].info.st_mode))
			{
				sub_dirs = get_sub_dirs(files[i].path);
				if (sub_dirs)
					ft_ls(options, sub_dirs);
				ft_arr2d_free((void **)sub_dirs);
			}
			i++;
		}
	}
}
