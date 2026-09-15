/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmorello@student.42barcelona.com           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/15 09:09:02 by pmorello          #+#    #+#             */
/*   Updated: 2026/09/15 09:16:11 by pmorello         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_print_comb(void)
{
	char	d[3];

	d[0] = '0';
	while (d[0] <= '7')
	{
		d[1] = d[0] + 1;
		while (d[1] <= '8')
		{
			d[2] = d[1] + 1;
			while (d[2] <= '9')
			{
				ft_putchar(d[0]);
				ft_putchar(d[1]);
				ft_putchar(d[2]);
				if (d[0] != '7' || d[1] != '8' || d[2] != '9')
				{
					ft_putchar(',');
					ft_putchar(' ');
				}
				d[2]++;
			}
			d[1]++;
		}
		d[0]++;
	}
}

/*
int main()
{
	ft_print_comb();
	ft_putchar('\n');
	return (0);
}
*/
