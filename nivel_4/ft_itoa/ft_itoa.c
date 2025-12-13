/*
Assignment name  : ft_itoa
Expected files   : ft_itoa.c
Allowed functions: malloc
--------------------------------------------------------------------------------

Write a function that takes an int and converts it to a null-terminated string.
The function returns the result in a char array that you must allocate.

Your function must be declared as follows:

char	*ft_itoa(int nbr);
*/

#include <stdlib.h>

int num(int nbr)
{
	int i = 0;
	if (nbr <= 0)
		i++;
	while (nbr)
	{
		nbr = nbr / 10;
		i++;
	}
	return (i);
}

char    *ft_itoa(int nbr)
{
	int len = num(nbr);
	long int n = nbr;
	char *num = malloc(sizeof(char) * len + 1);

	if (num == NULL)
		return (NULL);

	num[len] = '\0';
	len--;

	if (n < 0)
		n = -n;
	if (n == 0)
		num[0] = '0';
	while (n > 0)
	{
		num[len--] = (n % 10) + 48;
		n = n / 10;
	}
	if (nbr < 0)
		num[0] = '-';
	return (num);
}
