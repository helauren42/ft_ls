/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 02:29:39 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 14:50:04 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_ls.h"
#include "libft.h"
#include <stdbool.h>
#include <stdlib.h>
#include <unistd.h>

static int	ignore_args_index(char **av)
{
	int	i;

	i = 0;
	while (av[i])
	{
		if (ft_strcmp(av[i], "--") == 0)
			return (i);
		i++;
	}
	return (-1);
}

t_options	*set_opt(char **raw)
{
	t_options	*flags;

	flags = ft_calloc(1, sizeof(t_options));
	for (int i = 0; raw[i]; i++)
	{
		for (int j = 0; raw[i][j]; j++)
		{
		}
	}
	return (flags);
}

char	**paths_in_args(char **av)
{
	char	**paths;
	int		is_path_arg;
	int		i;

	paths = NULL;
	is_path_arg = ignore_args_index(av);
	i = 0;
	while (av[i])
	{
		if ((is_path_arg >= 0 && i > is_path_arg) || av[i][0] != '-')
			paths = (char **)ft_arr2d_append((void **)paths, av[i]);
		i++;
	}
	return (paths);
}

char	**get_relative_paths(char **args)
{
	char			**ret;
	unsigned int	lastIndex;

	ret = paths_in_args(args);
	if (!ret)
	{
		ret = malloc(sizeof(char **) * 2);
		ret[0] = ft_strinit(".");
		ret[1] = NULL;
	}
	ret[ft_arr2d_len((void **)ret)] = NULL;
	return (ret);
}
