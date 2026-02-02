//#include<stdio.h>
//#include<unistd.h>

void	ft_rev_int_tab(int *tab, int size)
{
	int		c;
	int		temp;

	c = 0;
	temp = 0;
	while(c < size / 2)
	{
		temp = tab[c];
		tab[c] = tab[size - c - 1];
		tab[size - c - 1] = temp;
		c++;
	}
}

/*int		main(void)
{
	int		n[5] = {1,2,3,4,5};
	int		size;
	int		*tab;
	int		c;

	c = 0;
	size = 5;
	tab = &n[0];

	while(c < size)
	{
		printf("%d", n[c]);
		c++;
	}
	c = 0;
	ft_rev_int_tab(tab, size);
	while(c < size)
	{
		printf("%d", n[c]);
		c++;
	}

	return 0;
}*/
