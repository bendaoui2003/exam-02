/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rostring.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbendaou <mbendaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 18:53:05 by mbendaou          #+#    #+#             */
/*   Updated: 2026/12/24 09:01:59 by mbendaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>
int main(int argc, char **argv)
{
    int i;
    char *str;
    int a;
    int k;
    int skip;
    int l;

    if (argc > 1)
    {
        i = 0;
        while (argv[1][i] == ' ' || argv[1][i] == '\t')
            i++;
        if (argv[1][i])
        {
            a = i;
            k = 0;
            while (argv[1][a] && argv[1][a] != ' ' && argv[1][a] != '\t')
            {
                k++;
                a++;
            }
            str = malloc(k + 1);
            if (!str)
                return (1);
            k = 0;
            while (argv[1][i] && argv[1][i] != ' ' && argv[1][i] != '\t')
            {
                str[k] = argv[1][i];
                k++;
                i++;
            }
            str[k] = '\0';
            while (argv[1][i] == ' ' || argv[1][i] == '\t')
                i++;
            skip = 0;
            while (argv[1][i])
            {
                if (argv[1][i] == ' ' || argv[1][i] == '\t')
                    i++;
                else
                {
                    if (skip == 1)
                        write(1, " ", 1);
                    skip = 1;
                    while (argv[1][i] && argv[1][i] != ' ' && argv[1][i] != '\t')
                    {
                        write(1, &argv[1][i], 1);
                        i++;
                    }
                }
            }
            l = 0;
            if (skip == 1)
                write(1, " ", 1);
            while (l < k)
            {
                write(1, &str[l], 1);
                l++;
            }
            
        }
        write(1, "\n", 1);
        free(str);
        return (0);
    }
}