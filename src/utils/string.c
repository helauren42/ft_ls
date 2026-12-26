/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   string.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 02:29:35 by helauren          #+#    #+#             */
/*   Updated: 2026/12/26 02:56:56 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "utils.h"
#include <stdlib.h>

char	*init_str(char *copy)
{
	char	*str;

	str = malloc(sizeof(char) * (ft_strlen(copy) + 1));
	if (!str)
		return (NULL);
	ft_strcpy(str, copy);
	return (str);
}

char	**append_str(char **dest, char *str)
{
	char	**ret;
	int		original_len;

	original_len = 0;
	while (dest && dest[original_len])
		original_len++;
	ret = malloc(sizeof(char *) * (original_len + 2));
	if (!ret)
		return (NULL);
	ret[original_len] = init_str(str);
	if (!ret[original_len])
	{
		free(ret);
		return (NULL);
	}
	ret[original_len + 1] = NULL;
	while (original_len--)
		ret[original_len] = dest[original_len];
	free(dest);
	return (ret);
}
