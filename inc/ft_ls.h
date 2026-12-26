/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ls.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 02:35:39 by helauren          #+#    #+#             */
/*   Updated: 2026/12/26 02:35:39 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_LS_H
# define FT_LS_H

# include "libft.h"
# include "utils.h"
# include <stdint.h>

typedef struct s_flags
{
	uint8_t	one : 1;
	uint8_t	c_r : 1;
	uint8_t	a : 1;
	uint8_t	f : 1;
	uint8_t	g : 1;
	uint8_t	l : 1;
	uint8_t	r : 1;
	uint8_t	t : 1;
	uint8_t	u : 1;
	uint8_t	err : 1;
}			t_flags;

t_flags		*set_opt(char **av);

char		**get_relative_paths(char **av);

#endif
