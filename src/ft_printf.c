/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_printf.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: mnijsen <mnijsen@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/11/13 17:40:57 by mnijsen       #+#    #+#                 */
/*   Updated: 2023/11/13 18:01:16 by mnijsen       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	**init_flag_table(void)
{
	void	**flag_table;

	flag_table = ft_calloc(256, sizeof(void *));
	flag_table['c'] = &ft_printf_char;
	flag_table['s'] = &ft_printf_str;
	flag_table['p'] = &ft_printf_ptr;
	flag_table['d'] = &ft_printf_dec;
	flag_table['i'] = &ft_printf_dec;
	flag_table['u'] = &ft_printf_un_dec;
	flag_table['x'] = &ft_printf_hex_l;
	flag_table['X'] = &ft_printf_hex_u;
	flag_table['%'] = &ft_printf_perc;
	flag_table['+'] = &ft_printf_sign_flag;
	flag_table[' '] = &ft_printf_space_flag;
	flag_table['#'] = &ft_printf_hash_flag;
	return (flag_table);
}

t_output	*add_flag(const char input_str, va_list args,
	t_output *output, void **flag_table)
{
	t_output	*(*f)(t_output *, va_list);

	if (flag_table[(int)input_str])
	{
		f = flag_table[(int)input_str];
		output = f(output, args);
	}
	return (output);
}

t_output	*assemble_output(const char *input_str,
	va_list args, t_output *output, void **flag_table)
{
	char		*str_till_perc;
	size_t		i;

	i = 0;
	while (input_str[i])
	{
		if (input_str[i] == '%')
		{
			while (flag_table[(int)input_str[++i]]
				&& !(output->flag & (1 << 3)))
				output = add_flag(input_str[i], args, output, flag_table);
		}
		output->flag = 0;
		str_till_perc = ft_strndup(&input_str[i],
				ft_strchr_null(&input_str[i], '%') - &input_str[i]);
		output = ft_printf_strappend(output, str_till_perc);
		free(str_till_perc);
		if (!output)
			return (NULL);
		str_till_perc = NULL;
		i += ft_strchr_null(&input_str[i], '%') - &input_str[i];
	}
	return (output);
}

int	ft_printf(const char *input_str, ...)
{
	va_list		args;
	t_output	*output;
	const void	**flag_table = (const void **)init_flag_table();
	size_t		len;

	if (!flag_table)
		return (-1);
	output = ft_calloc(1, sizeof(t_output));
	if (!output)
		return (free(flag_table), -1);
	va_start(args, input_str);
	output = assemble_output(input_str, args, output, (void **)flag_table);
	va_end(args);
	if (!output)
		return (free(flag_table), -1);
	len = output->len;
	if (output)
		write(1, output->str, output->len);
	ft_printf_freeoutput(output);
	return (free(flag_table), len);
}
