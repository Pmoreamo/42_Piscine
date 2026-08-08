/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmorello <pmorello@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/08 12:26:06 by pmorello          #+#    #+#             */
/*   Updated: 2026/08/08 12:42:36 by pmorello         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putnbr(int nb)
{
	unsigned int	n;
	char	*nums = "0123456789";

	if (nb < 0)
	{
		write(1, "-", 1);
		n = (unsigned int)nb;
	}
	else
		n = (unsigned int)nb;
	if (n >= 10)
		ft_putnbr(n / 10);
	write(1, &nums[n % 10], 1);
}

/*
int	main()
{
	ft_putnbr(42);
	return (0);
}*/

