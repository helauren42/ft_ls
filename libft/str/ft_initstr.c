/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_initstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 06:58:29 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 06:58:40 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *init_str(char *copy) {
  char *str;

  str = malloc(sizeof(char) * (ft_strlen(copy) + 1));
  if (!str)
    return (NULL);
  ft_strcpy(str, copy);
  return (str);
}
