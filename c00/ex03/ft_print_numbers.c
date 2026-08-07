/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_numbers.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmorello@student.42barcelona.com           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/07 12:05:16 by pmorello          #+#    #+#             */
/*   Updated: 2026/08/07 12:29:12 by pmorello         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_numbers(void)
{
	int	i;

	i = '0';
	while ( i <= '9')
	{
		write(1, &i, 1);
		i++;
	}
}

/*
int	main()
{
	ft_print_numbers();
	write(1, "\n", 1);
	return (0);
}*/

