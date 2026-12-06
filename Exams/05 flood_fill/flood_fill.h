/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flood_fill.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hualei <hua.lei@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 20:39:01 by hualei            #+#    #+#             */
/*   Updated: 2026/12/05 20:42:31 by hualei           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FLOOD_FILL_H
#define FLOOD_FILL_H

 typedef struct  s_point
  {
	int		x;
	int		y;
  }   t_point;

  void  flood_fill(char **tab, t_point size, t_point begin);

#endif
