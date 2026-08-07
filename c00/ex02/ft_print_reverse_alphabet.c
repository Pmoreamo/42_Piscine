/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_reverse_alphabet.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmorello@student.42barcelona.com           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/07 11:59:03 by pmorello          #+#    #+#             */
/*   Updated: 2026/08/07 12:04:49 by pmorello         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_reverse_alphabet(void)
{
	int c;

	c = 'z';
	while ( c >= 'a')
	{
		write(1, &c, 1);
		c--;
	}
}

/*
int main()
{
	ft_print_reverse_alphabet();
	write(1, "\n", 1);
	return (0);
}*/
