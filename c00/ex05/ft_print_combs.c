#include <unistd.h>
#include <stdio.h>

void ft_putchar (char c)
{
	write(1,&c,1);
}

void ft_print_combs(void)
{
	char c;
	char d;
	char e;
	
	c = '0';
	while(c <= '7')
	{
		d = c + 1;
		while(d <= '8')
		{
			e = d + 1;
			while (e <= '9')
			{
				ft_putchar(c);
				ft_putchar(d);
				ft_putchar(e);
				if (e <= '9')
					ft_putchar(',');
				e++;
			}
			d++;
		}
		c++;
	}
}

int main ()

{
	ft_print_combs();
}
