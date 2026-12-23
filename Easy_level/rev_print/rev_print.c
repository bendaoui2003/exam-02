/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_print.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbendaou <mbendaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 16:19:14 by mbendaou          #+#    #+#             */
/*   Updated: 2026/12/23 16:25:54 by mbendaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
int main(int argc, char **argv)
{
    int i;
    int a;

    if (argc == 2)
    {
        i = 0;
        while (argv[1][i])
            i++;
        a = i - 1;
        while (argv[1][a])
        {
            write(1, &argv[1][a], 1);
            a--;
        }
    }
    write(1, "\n", 1);
    return (0);
}