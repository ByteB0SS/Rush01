/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rernesto <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 17:06:12 by rernesto          #+#    #+#             */
/*   Updated: 2026/04/26 19:14:58 by rernesto         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include "rush.h"

int	main(int argc, char **argv)
{
	if (argc != 2)
	{
		print_error();
		return (0);
	}
	if (!rush(argv[1]))
	{
		print_error();
		return (0);
	}
	return (0);
}
