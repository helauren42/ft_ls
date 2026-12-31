/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 03:43:58 by helauren          #+#    #+#             */
/*   Updated: 2026/12/31 19:56:37 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_ls.h"
#include <limits.h>
#include <stdlib.h>
#include <sys/stat.h>

int	main(int ac, char **av)
{
	t_options	*options;
	char		**relative_path_names;

	options = set_options(&av[1]);
	relative_path_names = get_relative_path_names(&av[1]);
	ft_ls(options, relative_path_names);
	return (EXIT_SUCCESS);
}
