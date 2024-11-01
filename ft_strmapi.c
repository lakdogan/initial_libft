/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/12 12:11:54 by lakdogan          #+#    #+#             */
/*   Updated: 2024/10/28 20:29:20 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char			*rslt;
	char			*res_ptr;
	unsigned int	i;

	rslt = malloc(ft_strlen(s) + 1);
	if (!s || !f || !rslt)
		return (NULL);
	res_ptr = rslt;
	i = 0;
	while (*s)
		*res_ptr++ = f(i++, *s++);
	*res_ptr = '\0';
	return (rslt);
}
