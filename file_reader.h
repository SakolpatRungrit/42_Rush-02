/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_reader.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srungrit <srungrit@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/24 03:49:50 by srungrit          #+#    #+#             */
/*   Updated: 2026/05/24 03:52:24 by srungrit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FILE_READER_H
# define FILE_READER_H

# include <fcntl.h>
# include <stdlib.h>
# include <unistd.h>

# define READ_BUF 4096

char	*read_file(const char *path, int *out_len);

#endif
