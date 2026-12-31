/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_long.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 19:35:57 by helauren          #+#    #+#             */
/*   Updated: 2026/12/31 20:12:31 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_ls.h"
#include <stdatomic.h>
#include <time.h>

#define SIX_MONTHS 15778476

static void	print_date(const t_file file, const t_options *options)
{
	time_t	t;
	time_t	now;
	char	*s;

	t = file.info.st_mtime;
	if (options->u)
		t = file.info.st_atime;
	now = time(NULL);
	s = ctime(&t);
	write(1, &s[4], 7);
	if (t > now || t <= now - SIX_MONTHS)
		write(1, &s[19], 5);
	else
		write(1, &s[11], 5);
	ft_putchar(' ');
}

static void	print_type(t_file file)
{
	if (S_ISREG(file.info.st_mode))
		ft_putchar('-');
	else if (S_ISDIR(file.info.st_mode))
		ft_putchar('d');
	else if (S_ISBLK(file.info.st_mode))
		ft_putchar('b');
	else if (S_ISCHR(file.info.st_mode))
		ft_putchar('c');
	else if (S_ISFIFO(file.info.st_mode))
		ft_putchar('p');
	else if (S_ISLNK(file.info.st_mode))
		ft_putchar('l');
	else if (S_ISSOCK(file.info.st_mode))
		ft_putchar('s');
	else
		ft_putchar('?');
}

static char	get_perm(const atomic_bool has, const char c)
{
	if (has)
		return (c);
	return ('-');
}

static void	print_permissions(t_file file)
{
	ft_putchar(get_perm((file.info.st_mode & S_IRUSR), 'r'));
	ft_putchar(get_perm((file.info.st_mode & S_IWUSR), 'w'));
	ft_putchar(get_perm((file.info.st_mode & S_IXUSR), 'x'));
	ft_putchar(get_perm((file.info.st_mode & S_IRGRP), 'r'));
	ft_putchar(get_perm((file.info.st_mode & S_IWGRP), 'w'));
	ft_putchar(get_perm((file.info.st_mode & S_IXGRP), 'x'));
	ft_putchar(get_perm((file.info.st_mode & S_IROTH), 'r'));
	ft_putchar(get_perm((file.info.st_mode & S_IWOTH), 'w'));
	ft_putchar(get_perm((file.info.st_mode & S_IXOTH), 'x'));
	ft_putchar(' ');
}

static void	print_link(t_file a)
{
	char	buf[2048];

	ft_bzero(buf, 2048);
	if (readlink(a.path, buf, 2047) == -1)
	{
		ft_putstr_fd("ft_ls: ", 2);
		perror(a.path);
		return ;
	}
	ft_printf(" -> %s", buf);
}

void	print_long(const t_file *files, const size_t index, const size_t count,
		const t_options *options)
{
	print_type(files[index]);
	print_permissions(files[index]);
	print_metadata(files, index, count);
	print_date(files[index], options);
	ft_putchar('\n');
}
