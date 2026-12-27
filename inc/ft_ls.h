/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ls.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 02:35:39 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 18:23:14 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_LS_H
# define FT_LS_H

# include "libft.h"
# include <stdint.h>

typedef struct s_options
{
	uint8_t	one : 1;
	uint8_t	c_r : 1;
	uint8_t	a : 1;
	uint8_t	d : 1;
	uint8_t	f : 1;
	uint8_t	g : 1;
	uint8_t	l : 1;
	uint8_t	r : 1;
	uint8_t	t : 1;
	uint8_t	u : 1;
	uint8_t	err : 1;
}			t_options;

t_options	*set_options(char **raw);

char		**get_relative_paths(char **args, const uint8_t reverse,
				const uint8_t nosort);

#endif
