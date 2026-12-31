/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 01:39:45 by helauren          #+#    #+#             */
/*   Updated: 2026/12/31 02:36:27 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_ls.h"
#include <stddef.h>

void	print(const t_file *files, const size_t count, const t_options *options)
{
	size_t	i;

	i = 0;
	while (i < count)
	{
		print_long(files, i, count, options);
		i++;
	}
}
