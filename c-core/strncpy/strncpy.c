#include <stddef.h>

char	*gm_strncpy(char *dst, const char *src, size_t n)
{
	long unsigned int i = 0;
	while (src[i] != '\0' && dst[i] != src[i] &&  n > i)
	{
		dst[i] = src[i];
		i++;
	}

	while (n > i)
	{
		dst[i] = '\0';
		i++;
	}
	return (dst);
}
