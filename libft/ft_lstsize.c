/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstsize.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: mnijsen <mnijsen@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/10/10 13:59:24 by mnijsen       #+#    #+#                 */
/*   Updated: 2023/10/10 14:48:25 by mnijsen       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int	i;

	if (!lst)
		return (0);
	if (lst->next != NULL)
		i = ft_lstsize(lst->next) + 1;
	else
		i = 1;
	return (i);
}
