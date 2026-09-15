/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmorello@student.42barcelona.com           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/15 09:16:51 by pmorello          #+#    #+#             */
/*   Updated: 2026/09/15 09:43:09 by pmorello         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_print_comb2(void)
{
	char	d[4];

	d[0] = '0';
	while (d[0] <= '9')
	{
		d[1] = '0';
		while (d[1] <= '8')
		{
			d[2] = d[0];
			d[3] = d[1] + 1;
			if (d[3] > '9')
			{
				d[2]++;
				d[3] = d[2] + 1;
			}
			while (d[2] <= '9')
			{
				while (d[3] <= '9')
				{
					ft_putchar(d[0]);
					ft_putchar(d[1]);
					ft_putchar(' ');
					ft_putchar(d[2]);
					ft_putchar(d[3]);
					if (d[0] != '9' || d[1] != '8' || d[2] != '9' || d[3] != '9')
					{
						ft_putchar(',');
						ft_putchar(' ');
					}
					d[3]++;
				}
				d[2]++;
				d[3] = '0';
			}
			d[1]++;
		}
		d[0]++;
	}
}

/*
int	main()
{
	ft_print_comb2();
	ft_putchar('\n');
	return (0);
}*/
