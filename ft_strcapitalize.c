/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inkabbou <inkabbou@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/19 12:19:06 by inkabbou          #+#    #+#             */
/*   Updated: 2024/02/20 18:50:09 by inkabbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
int	check(char c)
{
	if ((!c >= '0' && c <= '9')
		&& !(c >= 'A' && c <= 'Z')
		&& !(c >= 'a' && c <= 'z'))
	{
		return (1);
	}
	else
	{
		return (0);
	}
}

char	*ft_strcapitalize(char *str)
{
	int	i;
	int	start;

	i = 0;
	start = 1;
	while (str[i] != '\0')
	{
		if ((start) && (str[i] >= 'a') && (str[i] <= 'z'))
		{
			str[i] -= 32;
			start = 0;
		}
		else if (!(start) && (str[i] >= 'A') && (str[i] <= 'Z'))
		{
			str[i] += 32;
		}
		else if (check (str[i]))
		{
			start = 1;
		}
		else
		{
			start = 0;
		}
		i++;
	}
	if ((str[0] >= 'a') && (str[0] <= 'z'))
	{
		str[0] -= 32;
	}
	return (str);
}
