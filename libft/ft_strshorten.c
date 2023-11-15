/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strshorten.c                                    :+:    :+:            */
/*                                                     +:+                    */
/*   By: mnijsen <mnijsen@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/11/13 15:59:58 by mnijsen       #+#    #+#                 */
/*   Updated: 2023/11/13 17:38:58 by mnijsen       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strshorten(char *str, size_t size)
{
	int	i;

	i = size;
	while (str[i])
		str[i++] = '\0';
	return (str);
}
