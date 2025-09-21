#include "ft_printf.h"

#include "ft_printf.h"

int main(void)
{
    int len;
    int num = 42;
    char c = 'A';
    char *str = "Merhaba";
    void *ptr = &num;

    // %c -> karakter
    len = ft_printf("Karakter: %c\n", c);
    ft_printf(" -> Yazılan karakter sayısı: %d\n\n", len);

    // %s -> string
    len = ft_printf("String: %s\n", str);
    ft_printf(" -> Yazılan karakter sayısı: %d\n\n", len);

    // %d / %i -> signed decimal integer
    len = ft_printf("Signed int (%%d): %d\n", num);
    ft_printf(" -> Yazılan karakter sayısı: %d\n", len);
    len = ft_printf("Signed int (%%i): %i\n", -num);
    ft_printf(" -> Yazılan karakter sayısı: %d\n\n", len);

    // %u -> unsigned decimal integer
    len = ft_printf("Unsigned int: %u\n", (unsigned int)-1);
    ft_printf(" -> Yazılan karakter sayısı: %d\n\n", len);

    // %x -> hexadecimal lowercase
    len = ft_printf("Hex (küçük): %x\n", 436);
    ft_printf(" -> Yazılan karakter sayısı: %d\n\n", len);

    // %X -> hexadecimal uppercase
    len = ft_printf("Hex (büyük): %X\n", 436);
    ft_printf(" -> Yazılan karakter sayısı: %d\n\n", len);

    // %p -> pointer
    len = ft_printf("Pointer adresi: %p\n", ptr);
    ft_printf(" -> Yazılan karakter sayısı: %d\n\n", len);

    // NULL pointer için test
    len = ft_printf("Pointer (NULL): %p\n", NULL);
    ft_printf(" -> Yazılan karakter sayısı: %d\n\n", len);

    // %% -> yüzde işareti
    len = ft_printf("Yüzde işareti: %%\n");
    ft_printf(" -> Yazılan karakter sayısı: %d\n\n", len);

    return 0;
}

/*
int funct(int a, ...)
{
	va_list args;
	int i = 0;
	int total = 0;

	va_start(args, a);

	while (i < a)
	{
		total += va_arg(args, int);
		i++;
	}
	va_end(args);
	return (total);
}


int main()
{
	int result = funct(1,2,3,4,5);
	ft_printf("%i", result);
}
*/