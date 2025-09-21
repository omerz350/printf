#include "ft_printf.h"

int	ft_puthex(unsigned long long n, int is_uppercase)
{
	char	*base;
	int		count;

	if (is_uppercase)
	{
		base = "0123456789ABCDEF";
	}
	else
	{
		base = "0123456789abcdef";
	}
	count = 0;
	if (n >= 16)
		count += ft_puthex(n / 16, is_uppercase);
	count += write(1, &base[n % 16], 1);
	return (count);
}