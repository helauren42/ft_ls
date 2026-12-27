/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 02:29:39 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 18:23:08 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_ls.h"
#include "libft.h"
#include <stdbool.h>
#include <stdint.h>
#include <stdlib.h>
#include <unistd.h>

static int	get_ignore_args_index(char **av)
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

static void	update_flag(t_options *flags, char c)
{
	if (c == '1')
		flags->one = 1;
	else if (c == 'R')
		flags->c_r = 1;
	else if (c == 'a')
		flags->a = 1;
	else if (c == 'd')
		flags->d = 1;
	else if (c == 'f')
		flags->f = 1;
	else if (c == 'g')
		flags->g = 1;
	else if (c == 'l')
		flags->l = 1;
	else if (c == 'r')
		flags->r = 1;
	else if (c == 't')
		flags->t = 1;
	else if (c == 'u')
		flags->u = 1;
	else
		flags->err = 1;
}

t_options	*set_options(char **raw)
{
	t_options	*flags;
	int			i;
	int			j;
	int			ignore_args_index;

	flags = ft_calloc(1, sizeof(t_options));
	i = 0;
	ignore_args_index = get_ignore_args_index(raw);
	while (raw[i])
	{
		if (ignore_args_index >= 0 && i >= ignore_args_index)
			break ;
		j = 1;
		while (raw[i][0] == '-' && raw[i][j])
		{
			update_flag(flags, raw[i][j]);
			j++;
		}
		i++;
	}
	return (flags);
}

char	**get_relative_paths(char **args, const uint8_t reverse,
		const uint8_t nosort)
{
	char	**paths;
	int		ignore_args_index;
	int		count;
	int		i;
	int		j;
	char	*temp;

	paths = malloc(sizeof(char *) * (ft_arr2d_len((void **)args) + 2));
	if (!paths)
		return (NULL);
	ignore_args_index = get_ignore_args_index(args);
	count = 0;
	i = 0;
	while (args[i])
	{
		if ((ignore_args_index >= 0 && i > ignore_args_index)
			|| args[i][0] != '-')
			paths[count++] = args[i];
		i++;
	}
	if (count == 0)
		paths[count++] = ".";
	paths[count] = NULL;
	if (reverse && !nosort && count > 1)
	{
		i = 0;
		j = count - 1;
		while (i < j)
		{
			temp = paths[i];
			paths[i] = paths[j];
			paths[j] = temp;
			j--;
			i++;
		}
	}
	return (paths);
}
