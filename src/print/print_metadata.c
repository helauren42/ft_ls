/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_metadata.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 19:12:15 by helauren          #+#    #+#             */
/*   Updated: 2026/12/31 20:24:46 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_ls.h"
#include "ft_printf.h"
#include "libft.h"
#include <grp.h>
#include <pwd.h>
#include <stddef.h>
#include <stdlib.h>

typedef struct s_string_w_len
{
	char			*str;
	size_t			len;
}					t_string_w_len;

static inline void	print_owners(const t_file file)
{
	ft_printf("%s ", getpwuid(file.info.st_uid)->pw_name);
	ft_printf("%s ", getgrgid(file.info.st_gid)->gr_name);
}

static inline void	print_missing_empty_spaces(const size_t len,
		const size_t max_len)
{
	size_t	missing_empty_spaces;

	missing_empty_spaces = max_len - len;
	while (missing_empty_spaces > 0)
	{
		ft_putchar(' ');
		missing_empty_spaces--;
	}
}

static inline void	print_size(const t_file *file, const size_t index,
		const size_t count)
{
	static t_string_w_len	*str_sizes = NULL;
	static size_t			max_len = 0;
	int						i;

	if (index == 0)
	{
		str_sizes = malloc(sizeof(t_string_w_len) * count);
		i = -1;
		while (++i < count)
		{
			str_sizes[i].str = ft_itoa(file[i].info.st_size);
			str_sizes[i].len = ft_strlen(str_sizes[i].str);
			if (str_sizes[i].len > max_len)
				max_len = str_sizes[i].len;
		}
	}
	print_missing_empty_spaces(str_sizes[index].len, max_len);
	ft_printf("%s ", str_sizes[index]);
}

inline void	print_metadata(const t_file *file, const size_t index,
		const size_t count)
{
	print_owners(file[index]);
	print_size(file, index, count);
}
