/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   heredoc.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/26 14:33:55 by cade-jes          #+#    #+#             */
/*   Updated: 2025/09/26 14:37:58 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../minishell.h"

static int	heredoc_2(t_cmd *cmd, t_ppl *ppl)
{
	char	*str;

	str = NULL;
	if (pipe(ppl->fd[ppl->i_fd]) == -1)
		return (pipe_error(ppl), 1);
	while (1)
	{
		str = get_next_line(0);
		if (!str)
			return (exec_error(cmd, ppl, "heredoc"), 1);
		if (ft_strncmp(str, cmd->heredoc[cmd->i_hd],
				ft_strlen(cmd->heredoc[cmd->i_hd])) == 0
			&& str[ft_strlen(cmd->heredoc[cmd->i_hd])] == '\n')
			break ;
		ft_putstr_fd(str, ppl->fd[ppl->i_fd][1]);
		free(str);
		str = NULL;
	}
	return (free(str), exec_end(cmd, ppl), 0);
}

int	heredoc(t_cmd *cmd, t_ppl *ppl)
{
	int	j;

	j = 0;
	if (cmd->heredoc == NULL)
		return (0);
	while (cmd->heredoc[cmd->i_hd])
	{
		if (heredoc_2(cmd, ppl) != 0)
			j++;
		cmd->i_hd++;
	}
	return (j);
}
