/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/06 13:33:57 by cade-jes          #+#    #+#             */
/*   Updated: 2025/07/22 14:42:25 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <unistd.h>
# include <stdlib.h>

typedef struct new_list
{
	int				nbr;
	int				index;
	struct new_list	*next;
}				t_liste;

// verif.c

int		how_many(char **argv);
int		*verif(char **argv);
int		verif_ascending(t_liste *list_a);

// list.c

void	*ft_lstclean_ps(t_liste **list);
t_liste	*ft_lst_a(int *nbrs, int count);
int		find_min(t_liste *list_a);
int		find_max(t_liste *list_a);
int		len_lst(t_liste *list_a);

// algorithm

void	push_swap(t_liste **list_a, t_liste **list_b);
int		find_index_a(t_liste *list_a, t_liste *list_b, int search);
int		find_index_b(t_liste *list_a, t_liste *list_b);
void	part_2(t_liste **list_a, t_liste **list_b, int search, int place);
void	part_3(t_liste **list_a);

// instruction

void	swap_a(t_liste **list_a);
void	swap_b(t_liste **list_b);
void	swap_ab(t_liste **list_a, t_liste **list_b);
void	push_a(t_liste **list_a, t_liste **list_b);
void	push_b(t_liste **list_a, t_liste **list_b);
void	rotate_a(t_liste **list_a);
void	rotate_b(t_liste **list_b);
void	rotate_ab(t_liste **list_a, t_liste **list_b);
void	reverse_rotate_a(t_liste **list_a);
void	reverse_rotate_b(t_liste **list_b);
void	reverse_rotate_ab(t_liste **list_a, t_liste **list_b);

// utils

int		sort_1(t_liste *list, int quater, int min);
int		sort_2(t_liste *list);
void	put_index(t_liste *list_a);
void	push_swap_exception(t_liste **list_a, t_liste **list_b, int len_a);
int		*transfer(long long *value, int count);
int		analyse_2(char **argv);
int		analyse_3(char **argv);

// bonus

int		b_swap_a(t_liste **list_a);
int		b_swap_b(t_liste **list_b);
int		b_swap_ab(t_liste **list_a, t_liste **list_b);
int		b_push_a(t_liste **list_a, t_liste **list_b);
int		b_push_b(t_liste **list_a, t_liste **list_b);
int		b_rotate_a(t_liste **list_a);
int		b_rotate_b(t_liste **list_b);
int		b_rotate_ab(t_liste **list_a, t_liste **list_b);
int		b_reverse_rotate_a(t_liste **list_a);
int		b_reverse_rotate_b(t_liste **list_b);
int		b_reverse_rotate_ab(t_liste **list_a, t_liste **list_b);
int		checker(t_liste **list_a, t_liste **list_b, char *instruction);

#endif