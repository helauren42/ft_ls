/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   merge_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 17:47:55 by helauren          #+#    #+#             */
/*   Updated: 2026/12/31 02:18:38 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_ls.h"
#include "libft.h"
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

static inline t_file	*join_splits(const t_file *a, const size_t size_a,
		const t_file *b, const size_t size_b)
{
	t_file	*merged;
	size_t	len;
	size_t	i;
	size_t	a_i;
	size_t	b_i;

	len = size_a + size_b;
	merged = ft_memalloc(sizeof(t_file) * (size_a + size_b));
	b_i = a_i = i = 0;
	while (i < len)
	{
		if (b_i == size_b || (a_i < size_a && ft_strcmp(a[a_i].name,
					b[b_i].name) <= 0))
			merged[i] = a[a_i++];
		else
			merged[i] = b[b_i++];
		i++;
	}
	return (merged);
}

void	merge_sort(t_file *files, const size_t count)
{
	t_file	*merged;

	size_t i, j, size_b, split_size;
	split_size = 1;
	while (split_size < count)
	{
		i = 0;
		while (i + split_size < count)
		{
			size_b = count - i - split_size;
			if (size_b > split_size)
				size_b = split_size;
			merged = join_splits(&files[i], split_size, &files[i + split_size],
					size_b);
			j = -1;
			while (++j < split_size + size_b)
				files[i + j] = merged[j];
			free(merged);
			i += j;
		}
		split_size *= 2;
	}
}
