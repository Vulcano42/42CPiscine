#include <unistd.h>
#include <stdio.h>

void ft_putchar (char c)
{
	write(1,&c,1);
}

int  main ()  

{	

	char a = 'c';

	ft_putchar(a);
	
	return (0);
}
