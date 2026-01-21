/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inkabbou <inkabbou@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/13 16:13:36 by inkabbou          #+#    #+#             */
/*   Updated: 2024/02/13 17:04:18 by inkabbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_alpha(char *str)
{
	int	i;
	int	j;

	i = 0;
	while ((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z'))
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

/*int     main(void)
{
        char    str[14] = "hello world 7";

       if (ft_str_is_alpha(str))
        printf("The string is alphabetic.\n");
        else
        printf("The string is not alphabetic.\n");
}*/
