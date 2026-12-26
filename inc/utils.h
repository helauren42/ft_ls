/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 02:35:41 by helauren          #+#    #+#             */
/*   Updated: 2026/12/26 03:14:35 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef UTILS_H
# define UTILS_H

# include <stddef.h>

// STRING
char	*init_str(char *copy);
char	**append_str(char **dest, char *str);

// UTILS
size_t	arrlen(void **arr);

#endif
