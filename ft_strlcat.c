/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inkabbou <inkabbou@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/18 20:31:48 by inkabbou          #+#    #+#             */
/*   Updated: 2024/02/18 22:13:36 by inkabbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	len_dest;
	unsigned int	len_src;
	unsigned int	i;

	len_dest = 0;
	while ((dest[len_dest] != '\0') && (len_dest <= size))
	{
		len_dest++;
	}
	len_src = 0;
	while (src[len_src] != '\0')
	{
		len_src++;
	}
	if ((size == 0) || (size <= len_dest))
	{
		return (size + len_src);
	}
	if ((len_dest + len_src) > size)
	{
		i = 0;
		while ((len_dest + i) < (size - 1))
		{
			dest[len_dest + i] = src[i];
			i++;
		}
	}
	else if ((len_dest + len_src) <= size)
	{
		i = 0;
		while (i <= len_src)
		{
			dest[len_dest + i] = src[i];
			i++;
		}
		dest[len_src + len_dest] = '\0';
	}
	return (len_dest + len_src);
}
