/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inkabbou <inkabbou@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/21 10:38:19 by inkabbou          #+#    #+#             */
/*   Updated: 2024/02/22 13:07:15 by inkabbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

int	verify(char *str)
{
	int	i;
	int	j;

	i = 0;
	while (str[i] != '\0')
	{
		if ((str[0] == '\0') || (str[i] == '-') || (str[i] == '+'))
			return (0);
		j = i + 1;
		while ((str[j] != '\0'))
		{
			if (str[i] == str[j])
				return (0);
			j++;
		}
		i++;
	}
	if (i == 1)
		return (0);
	return (1);
}

void	ft_function(int nb, char *base, unsigned int str_len)
{
	unsigned int	nbr;

	if (nb < 0)
	{
		ft_putchar('-');
		nbr = nb * -1;
	}
	else 
		nbr = nb;
	if (nbr < str_len)
	{
		ft_putchar(base[nbr]);
	}
	else
	{
		ft_function(nbr / str_len, base, str_len);
		ft_putchar(base[nbr % str_len]);
	}
}

void	ft_putnbr_base(int nbr, char *base)
{
	unsigned int	str_len;

	str_len = 0;
	while (base[str_len] != '\0')
		str_len++;
	if ((verify (base)))
		ft_function(nbr, base, str_len);
}

/*int	main()
{
	ft_putnbr_base(123, "0123456789");
	write(1, "\n", 1);
	ft_putnbr_base(-123, "01");
	return (0);
}*/
