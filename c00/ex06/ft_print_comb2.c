/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmorello@student.42barcelona.com           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/14 12:31:50 by pmorello          #+#    #+#             */
/*   Updated: 2026/09/14 12:55:48 by pmorello         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_print_comb2(void)
{

	char	d1;
	char	d2;
	char	d3;
	char	d4;

	d1 = '0';
	while (d1 <= '9')
	{
		d2 = '0';
		while (d2 <= '8')
		{
			d3 = d1;
			d4 = d2 + 1;
			if (d4 > '9')
			{
				d3++;
				d4 = '0';
			}
			while (d3 <= '9')
			{
				while (d4 <= '9')
				{
					ft_putchar(d1);
					ft_putchar(d2);
					ft_putchar(' ');
					ft_putchar(d3);
					ft_putchar(d4);
					if (d1 != '9'|| d2 != '8' || d3 != '9' || d4 != '9')
					{
						ft_putchar(',');
						ft_putchar(' ');
					}
					d4++;
				}
				d3++;
				d4 = '0';
			}
			d2++;
		}
		d1++;
	}
}

/*
int main()
{
	ft_print_comb2();
	ft_putchar('\n');
	return (0);
}*/

