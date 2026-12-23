/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   first_word.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbendaou <mbendaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:10:54 by mbendaou          #+#    #+#             */
/*   Updated: 2026/12/23 16:09:52 by mbendaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
int main(int argc , char **argv)
{
    int i;

    if (argc == 2)
    {
        i = 0;
        while (argv[1][i])
        {
            if ((argv[1][i] == ' ' || argv[1][i] == '\t'))
                i++;
            if (argv[1][i] != ' ' && argv[1][i] != '\t' )
            {
                write(1, &argv[1][i], 1);
                if ((argv[1][i + 1] == ' ' || argv[1][i + 1] == '\t'))
                {
                     write(1, "\n", 1);
                     return (0);
                }
            }
            i++;
        }
    }
    write(1, "\n", 1);
    return (0);
}