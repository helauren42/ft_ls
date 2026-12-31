/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_long.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 19:35:57 by helauren          #+#    #+#             */
/*   Updated: 2026/12/31 01:40:17 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_ls.h"
#include <time.h>

#define SIX_MONTHS 15778476

void	print_date(t_file file, t_options *options)
{
	time_t	t;
	time_t	now;
	char	*s;

	t = options->u ? file.info.st_atime : file.info.st_mtime;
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

static void	print_permissions(t_file file)
{
	ft_putchar((file.info.st_mode & S_IRUSR) ? 'r' : '-');
	ft_putchar((file.info.st_mode & S_IWUSR) ? 'w' : '-');
	ft_putchar((file.info.st_mode & S_IXUSR) ? 'x' : '-');
	ft_putchar((file.info.st_mode & S_IRGRP) ? 'r' : '-');
	ft_putchar((file.info.st_mode & S_IWGRP) ? 'w' : '-');
	ft_putchar((file.info.st_mode & S_IXGRP) ? 'x' : '-');
	ft_putchar((file.info.st_mode & S_IROTH) ? 'r' : '-');
	ft_putchar((file.info.st_mode & S_IWOTH) ? 'w' : '-');
	ft_putchar((file.info.st_mode & S_IXOTH) ? 'x' : '-');
	if (llistxattr(file.path, NULL, 0) > 0)
		ft_putchar('@');
	else
		ft_putchar(' ');
}

static void	print_link(t_file a)
{
	char	buf[2048];

	ft_bzero(buf, 2048);
	if (readlink(a.path, buf, 2047))
	{
		ft_putstr_fd("ft_ls: ", 2);
		perror(a.path);
		return ;
	}
	ft_printf(" -> %s", buf);
}

void	print_long(t_file file)
{
	print_type(file);
}
