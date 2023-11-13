/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_printf_flag.c                                   :+:    :+:            */
/*                                                     +:+                    */
/*   By: mnijsen <mnijsen@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/11/11 12:50:34 by mnijsen       #+#    #+#                 */
/*   Updated: 2023/11/13 17:55:59 by mnijsen       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

t_output	*ft_printf_sign_flag(t_output *output, va_list args)
{
	if (output->flag & (1 << 1))
		output->flag ^= 1 << 1;
	output->flag |= 1 << 0;
	if (args)
		;
	return (output);
}

t_output	*ft_printf_space_flag(t_output *output, va_list args)
{
	if (output->flag & (1 << 0))
		return (output);
	output->flag |= 1 << 1;
	if (args)
		;
	return (output);
}

t_output	*ft_printf_hash_flag(t_output *output, va_list args)
{
	output->flag |= 1 << 2;
	if (args)
		;
	return (output);
}

t_output	*ft_printf_finish_flag(t_output *output, va_list args)
{
	output->flag |= 1 << 3;
	if (args)
		;
	return (output);
}

// + = 1ul << 0
//   = 1ul << 1
// # = 1ul << 2
