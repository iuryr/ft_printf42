/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iusantos <iusantos@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/06/22 10:13:22 by iusantos          #+#    #+#             */
/*   Updated: 2023/06/26 09:42:29 by iusantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdlib.h>
# include <stdarg.h>

int		ft_printf(const char *format, ...);
/* %c and %%*/
size_t	prtf_putchar(char c);
/* %s */
size_t	prtf_putstr(char *str);
/* %d and %i */
size_t	print_int(int nbr);
void	write_str(long n, char *str, size_t length);
/*  %u */
char	*ft_uitoa(unsigned int n);
size_t	print_uint(unsigned int nbr);
/*  %x and %X */
void	write_hex_str(unsigned long n, char *str, size_t length, char c);
char	*uitohex(unsigned long n, char c);
size_t	print_hex(unsigned long n, char c);
/*  %p */
void	write_pref_hex_str(unsigned long n, char *str, size_t length);
char	*ultoa(unsigned long n);
size_t	print_voidp(unsigned long p);
/* utils */
size_t	count_digit_base(unsigned long n, unsigned int base);
size_t	print_accordingly(char c, va_list args);
size_t	ft_strlen(const char *s);
void	ft_putchar_fd(char c, int fd);
void	ft_putstr_fd(char *s, int fd);
char	*ft_itoa(int n);
void	*ft_memcpy(void *dest, const void *src, size_t n);

#endif //FT_PRINTF_H
