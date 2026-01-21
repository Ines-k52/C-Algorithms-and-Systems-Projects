/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inkabbou <inkabbou@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/19 14:00:14 by inkabbou          #+#    #+#             */
/*   Updated: 2024/02/19 19:34:48 by inkabbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putnbr(int nb)
{
	long int	li;

	li = nb;
	if (li < 0)
	{
		ft_putchar('-');
		li = -li;
	}
	if (li >= 10)
	{
		ft_putnbr(li / 10);
	}
	ft_putchar((li % 10) + '0');
}

/*int	main(void)
{
	ft_putnbr(-7894546);
	return (0);
}*/
