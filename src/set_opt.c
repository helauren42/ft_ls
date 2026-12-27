/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_opt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 03:43:53 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 06:54:13 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_ls.h"
#include "libft.h"
#include <unistd.h>

t_options *set_opt(char **raw) {
  t_options *flags;

  flags = ft_calloc(1, sizeof(t_flags));
  for (int i = 0; raw[i]; i++) {
    for (int j = 0; raw[i][j]; j++) {
    }
  }
  return (flags);
}
