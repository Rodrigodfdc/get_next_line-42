
#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <unistd.h>
# include <stdlib.h>
# include <fcntl.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1024
# endif

# define SEPARATOR '\n'

char	*get_next_line(int fd);
char	*join_n_free(char *stash, char *buffer, int bt_rd);
char	*ft_strchr(const char *s, int c);
int		ft_strlen(char *s);
void	*ft_memcpy(void *dest, const void *src, int n);
void	*ft_memmove(void *dest, const void *src, int n);

#endif
