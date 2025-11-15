/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaliali <aaliali@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 17:27:46 by aaliali           #+#    #+#             */
/*   Updated: 2025/11/14 20:21:42 by aaliali          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# ifndef BUFFER_SIZE
#  define  BUFFER_SIZE 100
# endif
#ifndef  GET_NEXT_LINE_H
# define GET_NEXT_LINE_H


# include <unistd.h>
# include <stdio.h>
# include <stdlib.h>
# include <fcntl.h>

char	*get_next_line(int fd);
char	*ft_strjoin(char const *s1, char const *s2);
size_t		ft_strlen(const char *s);
char	*ft_strchr(const char *s, int c);
char	*get_line(char *text);
char	*clean_first_line(char *text);
void	*ft_calloc(size_t elementCount, size_t elementSize);

#endif