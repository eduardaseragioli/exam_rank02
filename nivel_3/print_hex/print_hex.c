/*
Assignment name  : print_hex
Expected files   : print_hex.c
Allowed functions: write
--------------------------------------------------------------------------------

Write a program that takes a positive (or zero) number expressed in base 10,
and displays it in base 16 (lowercase letters) followed by a newline.

If the number of parameters is not 1, the program displays a newline.

Examples:

$> ./print_hex "10" | cat -e
a$
$> ./print_hex "255" | cat -e
ff$
$> ./print_hex "5156454" | cat -e
4eae66$
$> ./print_hex | cat -e
$
*/

#include <unistd.h>

int ft_atoi(char *str)
{
	int i = 0;
	int num = 0;

	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	while (str[i] >= '0' && str[i] <= '9')
	{
		num = (num * 10) + (str[i] - 48);
		i++;
	}
	return (num);
}

void ft_printHex(int n)
{
	char *c = "0123456789abcdef";

	if (n >= 16)
		ft_printHex(n / 16);
	write (1, &c[n % 16], 1);	
}

int main(int argc, char **argv)
{
	int i;
	if (argc == 2)
	{
		i = ft_atoi(argv[1]);
		ft_printHex(i);	
	}
	write (1, "\n", 1);
}
