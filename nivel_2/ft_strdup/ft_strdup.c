/*
Assignment name  : ft_strdup
Expected files   : ft_strdup.c
Allowed functions: malloc
--------------------------------------------------------------------------------

Reproduce the behavior of the function strdup (man strdup).

Your function must be declared as follows:

char    *ft_strdup(char *src);
*/

#include <stdlib.h>

char    *ft_strdup(char *src)
{
	int i = 0;
	char *result;

	while (src[i])
		i++;
		
	result = malloc(sizeof(char) * i + 1);
	if (reault == NULL)
		return (NULL);
	
	i = 0;

	while (src[i])
	{
		result[i] = src[i];
		i++;
	}
	result[i] = '\0';
	return (result);	
}
