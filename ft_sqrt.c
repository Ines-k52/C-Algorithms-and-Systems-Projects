/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inkabbou <inkabbou@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/21 20:48:47 by inkabbou          #+#    #+#             */
/*   Updated: 2024/02/21 23:00:31 by inkabbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int nb)
{
	int	square;
	int	max_sqr;

	if (nb < 0)
		return (0);
	max_sqr = 46340;
	square = 1;
	while ((square <= max_sqr) && (square * square < nb))
		square++;
	if (square * square == nb)
		return (square);
	return (0);
}

/*#include <stdio.h>

int	main()
{
	printf("%d", ft_sqrt(129));
	return (0);
}*/
