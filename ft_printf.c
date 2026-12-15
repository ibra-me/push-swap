/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilachgar <ilachgar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 14:50:23 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/15 14:44:58 by ilachgar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	print_args(int fd, const char *format, va_list args, int i)
{
	if (format[i + 1] == '%')
		return (ft_putchar(format[i + 1], fd));
	else if (format[i + 1] == 'c')
		return (ft_putchar(va_arg(args, int), fd));
	else if (format[i + 1] == 's')
		return (ft_putstr(va_arg(args, char *), fd));
	else if (format[i + 1] == 'd' || format[i + 1] == 'i')
		return (ft_putnbr(va_arg(args, int), fd));
	else if (format[i + 1] == 'f')
		return (ft_putfloat(va_arg(args, double), fd));
	return (-1);
}

static int	ft_strchr(const char *s, int c)
{
	int	i;

	i = 0;
	while (s[i])
	{
		if (s[i] == (char) c)
			return (1);
		i++;
	}
	return (0);
}

static int	format_handler(const char *format, va_list args, int *i, int fd)
{
	int	ret;

	ret = 0;
	if (format[*i] == '%' && format[*i + 1] == '\0')
		return (-1);
	if (format[*i] == '%' && ft_strchr("csdif%", format[*i + 1]))
	{
		ret += print_args(fd, format, args, *i);
		(*i) += 2;
		return (ret);
	}
	ret += ft_putchar(format[*i], fd);
	(*i)++;
	return (ret);
}

int	ft_printf(int fd, const char *format, ...)
{
	va_list	args;
	int		i;
	int		j;
	int		ret;

	if (!format )
		return (-1);
	va_start (args, format);
	i = 0;
	j = 0;
	ret = 0;
	while (format[i])
	{
		ret = format_handler(format, args, &i, fd);
		if (ret == -1)
		{
			va_end(args);
			return (-1);
		}
		j += ret;
	}
	va_end(args);
	return (j);
}
