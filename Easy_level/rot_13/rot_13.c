/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rot_13.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbendaou <mbendaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 16:28:09 by mbendaou          #+#    #+#             */
/*   Updated: 2026/12/23 16:44:27 by mbendaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
int main(int argc, char **argv)
{
    int i;
    char c;

    if (argc == 2)
    {
        i = 0;
        while (argv[1][i])
        {
            c = argv[1][i];
            if (c >= 'a' && c <= 'm')
                c = c + 13;
            else if (c > 'm' && c <= 'z')
                c = c - 13;
            else if (c >= 'A' && c <= 'M')
                c = c + 13;
            else if (c > 'M' && c <= 'Z')
                  c = c - 13;
            write(1, &c, 1);
            i++;
        }
    }
    write(1, "\n", 1);
    return (0);
}