/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtemiz <mtemiz@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/06 19:28:37 by mtemiz            #+#    #+#             */
/*   Updated: 2024/07/07 00:05:54 by mtemiz           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char a)
{
	write(1, &a, 1);
}

void	func(int x, int y, int a, int b)
{
	if ((b == 1 && a == 1) || (b == y && a == 1))
		ft_putchar('A');
	else if ((a == x && b == y) || (b == 1 && a == x))
		ft_putchar('C');
	else if (a == x || b == y || a == 1 || b == 1)
		ft_putchar('B');
	else
		ft_putchar(' ');
}

void	rush(int x, int y)
{
	int	a;
	int	b;

	if (x > 0 && y > 0)
	{
		b = 1;
		while (b <= y)
		{
			a = 1;
			while (a <= x)
			{
				func(x, y, a, b);
				a++;
			}
			ft_putchar('\n');
			b++;
		}
	}
	else
		write(1, "Error! Invalid input.\n", 23);
}

int     main()
{
	rush(5, 1);
	return (0);
}
