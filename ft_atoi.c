/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inkabbou <inkabbou@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/19 19:20:49 by inkabbou          #+#    #+#             */
/*   Updated: 2024/02/21 00:36:48 by inkabbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>

int	ft_atoi(char *str)
{
	int	result;
	int	sign;
	int	i;

	i = 0;
	while (str[i] == ' ')
	{
		i++;
	}
	sign = 1;
	while ((str[i] == '-') || (str[i] == '+'))
	{
		if (str[i] == '-')
		{
			sign = sign * (-1);
		}
		i++;
	}
	result = 0;
	while ((str[i] >= '0') && (str[i] <= '9'))
	{
		result = (str[i] - '0') + (result * 10);
		i++;
	}
	return (result * sign);
}

/*int	main()
{
	int	result;
	char	str[30] = "  ---++001234ab567";

	result = (ft_atoi(str));
	printf("%i", result);
	return (0);
}*/
