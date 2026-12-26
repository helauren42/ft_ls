/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 03:43:58 by helauren          #+#    #+#             */
/*   Updated: 2026/12/26 03:04:28 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_ls.h"
#include <stdio.h>
#include <stdlib.h>

int	main(int ac, char **av)
{
	t_flags	*flags;
	char	**relative_paths;

	if (ac > 1)
		flags = set_opt(&av[1]);
	relative_paths = get_relative_paths(av);
	for (int i = 0; relative_paths[i]; i++)
		printf("%s\n", relative_paths[i]);
	return (EXIT_SUCCESS);
}
