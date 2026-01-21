/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inkabbou <inkabbou@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/21 19:29:46 by inkabbou          #+#    #+#             */
/*   Updated: 2024/02/21 20:33:42 by inkabbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_recursive_factorial(int nb)
{
	if (nb == 0)
		return (1);
	if (nb < 0)
		return (0);
	return (nb = (nb * ft_recursive_factorial(nb - 1)));
}

/*#include <stdio.h>

int	main()
{
	printf("%d", ft_recursive_factorial(4));
	return (0);
}*/
