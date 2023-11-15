/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_putnbr_fd.c                                     :+:    :+:            */
/*                                                     +:+                    */
/*   By: mnijsen <mnijsen@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/10/09 16:47:44 by mnijsen       #+#    #+#                 */
/*   Updated: 2023/10/18 15:59:19 by mnijsen       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	ft_putstrr_fd(char *s, int fd)
{
	int	i;

	i = ft_strlen(s) - 1;
	while (i >= 0)
		write(fd, &s[i--], 1);
}

void	ft_putnbr_fd(int n, int fd)
{
	char		n_str[13];
	int			i;
	long		n_temp;

	n_temp = (long)n;
	i = 0;
	ft_bzero(n_str, 13);
	if (n_temp < 0)
	{
		ft_putchar_fd('-', fd);
		n_temp *= -1;
	}
	if (n_temp == 0)
		ft_putchar_fd('0', fd);
	else
	{
		while (n_temp != 0)
		{
			n_str[i] = n_temp % 10 + '0';
			n_temp /= 10;
			i++;
		}
	}
	ft_putstrr_fd(n_str, fd);
}
