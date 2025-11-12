/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   math.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vboxuser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 16:15:16 by vboxuser          #+#    #+#             */
/*   Updated: 2025/08/23 16:20:22 by vboxuser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "render.h"

float	ft_math_cos(float degree)
{
	return (cos(ft_math_degtorad(degree)));
}

float	ft_math_sin(float degree)
{
	return (sin(ft_math_degtorad(degree)));
}

float	ft_math_tan(float degree)
{
	return (tan(ft_math_degtorad(degree)));
}
