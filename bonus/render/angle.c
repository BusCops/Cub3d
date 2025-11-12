/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   angle.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vboxuser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 16:15:13 by vboxuser          #+#    #+#             */
/*   Updated: 2025/08/23 16:15:14 by vboxuser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "shape.h"

bool	ft_angle_isup(double angle)
{
	angle = ft_math_deg(angle);
	return (angle <= 180);
}

bool	ft_angle_isdown(double angle)
{
	angle = ft_math_deg(angle);
	return (!ft_angle_isup(angle));
}

bool	ft_angle_isright(double angle)
{
	angle = ft_math_deg(angle);
	return (angle >= 270 || angle <= 90);
}

bool	ft_angle_isleft(double angle)
{
	return (!ft_angle_isright(angle));
}
