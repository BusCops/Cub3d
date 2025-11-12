/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   angle.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vboxuser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 16:19:44 by vboxuser          #+#    #+#             */
/*   Updated: 2025/08/23 16:19:44 by vboxuser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "math.h"

float	ft_math_deg(float angle)
{
	return (fmod(fmod(angle, 360) + 360, 360));
}

float	ft_math_degtorad(float degree)
{
	return (degree * M_PI / 180);
}

float	ft_math_radtodeg(float rad)
{
	return (ft_math_deg(rad * 180 / M_PI));
}
