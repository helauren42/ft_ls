/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 01:39:45 by helauren          #+#    #+#             */
/*   Updated: 2026/12/28 02:02:59 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_ls.h"
#include <time.h>

static void	print_date(t_file *a, t_options *flags)
{
	const time_t	t = flags->u ? a->info.st_atime : a->info.st_mtime;

	write(1, &ctime(&t)[4], 12);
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
