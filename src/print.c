/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 01:39:45 by helauren          #+#    #+#             */
/*   Updated: 2026/12/28 23:45:27 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_ls.h"
#include <time.h>

#define SIX_MONTHS 15778476

static void	print_date(t_file a, t_options *options)
{
	time_t	t;
	time_t	now;
	char	*s;

	t = options->u ? a.info.st_atime : a.info.st_mtime;
	now = time(NULL);
	s = ctime(&t);
	write(1, &s[4], 7);
	if (t > now || t <= now - SIX_MONTHS)
		write(1, &s[19], 5);
	else
		write(1, &s[11], 5);
	ft_putchar(' ');
}

void	print_type(t_file *a)
{
	if (S_ISREG(a->info.st_mode))
		ft_putchar('-');
	else if (S_ISDIR(a->info.st_mode))
		ft_putchar('d');
	else if (S_ISBLK(a->info.st_mode))
		ft_putchar('b');
	else if (S_ISCHR(a->info.st_mode))
		ft_putchar('c');
	else if (S_ISFIFO(a->info.st_mode))
		ft_putchar('p');
	else if (S_ISLNK(a->info.st_mode))
		ft_putchar('l');
	else if (S_ISSOCK(a->info.st_mode))
		ft_putchar('s');
	else
		ft_putchar('?');
}
