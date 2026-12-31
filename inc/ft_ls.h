/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ls.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 02:35:39 by helauren          #+#    #+#             */
/*   Updated: 2026/12/31 19:49:21 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_LS_H
# define FT_LS_H

# include "libft.h"
# include <stddef.h>
# include <stdint.h>
# include <sys/xattr.h>

typedef struct s_options
{
	uint8_t		one : 1;
	uint8_t		c_r : 1;
	uint8_t		a : 1;
	uint8_t		d : 1;
	uint8_t		f : 1;
	uint8_t		g : 1;
	uint8_t		l : 1;
	uint8_t		r : 1;
	uint8_t		t : 1;
	uint8_t		u : 1;
	uint8_t		err : 1;
}				t_options;

typedef struct s_file
{
	char		*name;
	char		*path;
	struct stat	info;
}				t_file;

void			ft_ls(t_options *options, char **relative_path_names);

// PARSE
t_options		*set_options(char **raw);
char			**get_relative_path_names(char **args);

// FILES
t_file			*get_files(char **relative_path_names, size_t *count);
char			**get_sub_dirs(char *path);

// SORT
void			sort(t_file *files, const t_options *opts, const size_t count);
void			merge_sort(t_file *files, const size_t count);

// PRINT
void			print(const t_file *files, const size_t count,
					const t_options *options);
void			print_long(const t_file *files, const size_t index,
					const size_t count, const t_options *options);
void			print_metadata(const t_file *file, const size_t index,
					const size_t count);

// DEV
void			dev_print_files(const t_file *file,
					const size_t count) __attribute__((unused));

#endif
