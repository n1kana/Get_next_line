/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lemille <lemille@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 08:39:44 by lemille           #+#    #+#             */
/*   Updated: 2026/12/07 10:48:46 by lemille          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_BONUS_H
# define GET_NEXT_LINE_BONUS_H

# include <stddef.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

# ifndef MAX_FD
#  define MAX_FD 1024
# endif

// Main Function
char	*get_next_line(int fd);

// Utility
char	*ft_strjoin(char const *s1, char const *s2);
char	*ft_strldup(const char *src, size_t size);
char	*ft_strchr(const char *s, int c);
size_t	ft_get_newline(const char *s);
void	*ft_free_all(void *a, void *b);

#endif
