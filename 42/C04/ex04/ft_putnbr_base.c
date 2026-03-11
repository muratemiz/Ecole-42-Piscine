/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtemiz <mtemiz@student.42istanbul.com.t     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/16 18:30:00 by mtemiz           #+#    #+#             */
/*   Updated: 2024/07/16 20:00:00 by mtemiz           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

static int	ft_base_len(char *base)
{
	int	len;

	len = 0;
	while (base[len] != '\0')
		len++;
	return (len);
}

void	ft_putnbr_base(int nbr, char *base)
{
	int		base_len;
	unsigned int	nb;

	base_len = ft_base_len(base);
	if (base_len < 2)
		return ;
	if (nbr < 0)
	{
		write(1, "-", 1);
		nb = (unsigned int)(-nbr);
	}
	else
		nb = (unsigned int)nbr;
	if (nb >= (unsigned int)base_len)
		ft_putnbr_base((int)(nb / base_len), base);
	write(1, &base[nb % base_len], 1);
}
