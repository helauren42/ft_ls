/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 17:47:55 by helauren          #+#    #+#             */
/*   Updated: 2026/12/31 02:01:28 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_ls.h"
#include <stddef.h>

void	reverse(t_file *files, const size_t count)
{
	int		i;
	int		j;
	t_file	temp_file_i;

	i = 0;
	while (i < count / 2)
	{
		temp_file_i = files[i];
		j = count - 1 - i;
		files[i] = files[j];
		files[j] = temp_file_i;
		i++;
	}
}

void	sort(t_file *files, const t_options *opts, const size_t count)
{
	merge_sort(files, count);
	if (opts->r)
		reverse(files, count);
}
