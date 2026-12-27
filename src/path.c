/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   path.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 02:29:39 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:30:13 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_ls.h"
#include "libft.h"
#include "utils.h"
#include <stdbool.h>
#include <stdlib.h>
#include <unistd.h>

int ignore_args_index(char **av) {
  int i;

  i = 0;
  while (av[i]) {
    if (ft_strcmp(av[i], "--"))
      return (i);
    i++;
  }
  return (-1);
}

char **paths_in_args(char **av) {
  char **paths;
  int is_path_arg;
  int i;

  paths = NULL;
  is_path_arg = ignore_args_index(av);
  i = 1;
  while (av[i]) {
    if ((is_path_arg >= 0 && i > is_path_arg) || av[i][0] != '-')
      paths = (char **)ft_arr2d_append((void **)paths, av[i]);
    i++;
  }
  return (paths);
}

char **get_relative_paths(char **av) {
  char **ret;
  unsigned int lastIndex;

  ret = paths_in_args(av);
  if (!ret) {
    ret = malloc(sizeof(char **) * 2);
    ret[0] = init_str(".");
    ret[1] = NULL;
  }
  ret[arrlen((void **)ret)] = NULL;
  return (ret);
}
