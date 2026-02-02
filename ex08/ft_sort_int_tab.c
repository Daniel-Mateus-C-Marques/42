//#include<stdio.h>

void	ft_sort_int_tab(int *tab, int size)
{
	int		c;
	int		d;
	int		temp;

	c = 0;
	d = 0;
	while(c < size)
	{
		while(d < size)
		{
			if(tab[d] > tab[d + 1])
			{
				temp = tab[d];
				tab[d] = tab[d + 1];
				tab[d + 1] = temp;			
			}
			d++;
		}
		d = 0;
		c++;
	}
}

/*int		main(void)
{
	int		n[7] = {3,1,2,6,5,4,7};
	int		*tab;
	int		c;
	int		size;

	tab = &n[0];
	size = 7;
	c = 0;	

	while(c < size)
	{
		printf("%d", n[c]);
		c++;
	}
	
	c = 0;

	ft_sort_int_tab(tab, size);

	while(c < size)
	{
		printf("%d", n[c]);
		c++;
	}
	
	return 0;
}*/
