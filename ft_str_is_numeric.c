/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inkabbou <inkabbou@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/13 17:05:49 by inkabbou          #+#    #+#             */
/*   Updated: 2024/02/13 17:19:01 by inkabbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_str_is_numeric(char *str)
{
	int	i;
	int	j;

	i = 0;
	while (str[i] >= '0' && str[i] <= '9')
	{
		i++;
	}
	j = 0;
	while (str[j] != '\0')
	{
		j++;
	}
	if (j == i)
	{
		return (1);
	}
	else
	{
		return (0);
	}
}

/*int	main(void)
{
	char	str[10] = "123456789";

	if (ft_str_is_numeric(str))
		printf("it's true \n");
	else
		printf("it's false \n");
}*/
