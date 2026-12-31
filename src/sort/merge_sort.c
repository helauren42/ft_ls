/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   merge_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 17:47:55 by helauren          #+#    #+#             */
/*   Updated: 2026/12/31 01:14:14 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_ls.h"
#include "libft.h"
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

static t_file	**split(const t_file *files, const size_t count)
{
	t_file	**splitted;
	size_t	i;

	splitted = malloc(sizeof(t_file *) * count);
	i = -1;
	while (++i < count)
		splitted[i] = (t_file *)&files[i];
	return (splitted);
}

static inline t_file	**join_splits(t_file *const *a, const size_t size_a,
		t_file *const *b, const size_t size_b)
{
	t_file	**merged;
	size_t	len;
	size_t	i;
	size_t	a_i;
	size_t	b_i;

	len = (size_t)a + (size_t)b;
	merged = malloc(sizeof(t_file *) * (size_a + size_b));
	b_i = a_i = i = 0;
	while (i < len)
	{
		if (a_i < size_a && a[a_i] < b[b_i])
			merged[i] = a[a_i++];
		else
			merged[i] = b[b_i++];
		i++;
	}
	return (merged);
}

static t_file	**sort_splits(t_file **splitted, const size_t count)
{
	t_file	**merged;
	int		j;

	size_t i, size_b, split_size;
	split_size = 1;
	while (split_size < count / 2)
	{
		i = 0;
		while (i < count)
		{
			size_b = count - i - split_size;
			merged = join_splits(&splitted[i], split_size, &splitted[i
					+ split_size], size_b);
			j = 0;
			while (j++ < split_size + size_b)
				splitted[i + j] = merged[j];
			ft_arr2d_free((void **)merged);
			i += j;
		}
		split_size *= 2;
	}
	return (splitted);
}

void	merge_sort(t_file *files, const size_t count)
{
	t_file	**splitted;

	splitted = split(files, count);
	splitted = sort_splits(splitted, count);
}
