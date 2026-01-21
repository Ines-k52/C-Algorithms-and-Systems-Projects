/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inkabbou <inkabbou@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/22 14:58:59 by inkabbou          #+#    #+#             */
/*   Updated: 2024/02/22 17:49:28 by inkabbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		write (1, &str[i], 1);
		i++;
	}
}

int	str_len(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	return (i);
}

int	check_ascii(char *str)
{
	int	i;
	int	sum;

	i = 0;
	sum = 0;
	while (i < str_len(str))
	{
		sum += str[i];
		i++;
	}
	return (sum);
}

int	main(int ac, char **argv)
{
	int	i;

	i = 1;
	while (i < ac)
	{
		if (check_ascii(argv[i]) > check_ascii(argv[i + 1]))
			putstr(argv[i]);
		i++;
	}
	return (0);
}
