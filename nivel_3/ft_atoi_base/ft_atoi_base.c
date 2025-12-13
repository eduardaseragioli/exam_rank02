/*
Assignment name  : ft_atoi_base
Expected files   : ft_atoi_base.c
Allowed functions: None
--------------------------------------------------------------------------------

Write a function that converts the string argument str (base N <= 16)
to an integer (base 10) and returns it.

The characters recognized in the input are: 0123456789abcdef
Those are, of course, to be trimmed according to the requested base. For
example, base 4 recognizes "0123" and base 16 recognizes "0123456789abcdef".

Uppercase letters must also be recognized: "12fdb3" is the same as "12FDB3".

Minus signs ('-') are interpreted only if they are the first character of the
string.

Your function must be declared as follows:

int	ft_atoi_base(const char *str, int str_base);
*/

int convertion(int c, int baselen)
{
	char *lc = "0123456789abcdef";
	char *uc = "0123456789ABCDEF";
	int i = 0;
	
	while (i < baselen)
	{
		if (c == lc[i] || c == uc[i])
			return (1);
		i++;
	}
	return (0);
}

int     ft_atoi_base(const char *str, int str_base)
{
	int i = 0;
	int num = 0;
	int sign = 1;

	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign *= -1;
		i++;
	}
	while (str[i] && convertion(str[i], str_base))
	{
		num *= str_base;
		if (str[i] >= '0' && str[i] <= '9')
			num += str[i] - '0';
		else if (str[i] >= 'a' && str[i] <= 'z')
			num += str[i] - 'a' + 10;
		else if (str[i] >= 'A' && str[i] <= 'Z')
			num += str[i] - 'A' + 10;
		i++;
	}
	return (num * sign);
}
