#include<stdio.h>

void	ft_ultimate_div_mod(int*a, int*b)
{
	int		div;
	int		mod;

	div = *a / *b;
	mod = *a % *b;
	*a = div;
	*b = mod;	
}


/*int 	main(void)
{
	int		n1;
	int		n2;
	int		*a;
	int		*b;

	n1 = 10;
	n2 = 5;
	a = &n1;
	b = &n2;

	printf("DIV: %d, MOD:%d\n", n1, n2);

	ft_ultimate_div_mod(a, b);

	printf("DIV: %d, MOD:%d\n", n1, n2);
}*/
