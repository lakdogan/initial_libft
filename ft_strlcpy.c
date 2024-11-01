/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/09 20:15:02 by lakdogan          #+#    #+#             */
/*   Updated: 2024/10/29 22:12:13 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t dstsize)
{
	const char	*src_ptr;
	char		*dst_ptr;
	size_t		src_len;

	src_ptr = src;
	dst_ptr = dst;
	while (*src_ptr)
		src_ptr++;
	src_len = src_ptr - src;
	if (!dstsize)
		return (src_len);
	while (dstsize-- > 1 && *src)
		*dst_ptr++ = *src++;
	*dst_ptr = '\0';
	return (src_len);
}
