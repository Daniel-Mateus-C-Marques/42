#include<stdio.h>

int		ft_strlen(char *str)
{
	int		c;

	c = 0;
	while(str[c] != '\0')
	{
		c ++;
	}
	return c;
}

/*int		main(void)
{
	char	n[5] = "nada";
	char	*str;
	int		l = 0;

	str = &n[0];
	l = ft_strlen(str);
	printf("letras: %d\n", l);
	
}*/
