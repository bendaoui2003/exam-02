/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   add_prime_sum.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbendaou <mbendaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 17:17:59 by mbendaou          #+#    #+#             */
/*   Updated: 2026/12/23 18:37:03 by mbendaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
void    ft_putnbr(int nb)
{
    char c;
    if (nb >= 10)
        ft_putnbr(nb / 10);
    c = nb % 10 + '0';
    write(1, &c, 1);
}
int ft_atoi(char *str)
{
    int i;
    int res;
    int signe;
    
    i = 0;
    res = 0;
    signe = 1;
    if (str[i] == '-')
    {
        signe = -1;
        i++;
    }
    while (str[i] >= '0' && str[i] <= '9')
    {
        res = res * 10 + (str[i] - '0');
        i++; 
    }
    return (res * signe);
}
int ft_prim(int nb)
{
    int i;

    i = 2;
    while (i < nb)
    {
        if (nb % i == 0)
            return (0);
        i++;
    }
    return (1);
}
int main(int argc, char **argv)
{
    int i;
    int nb;
    int res;

    res = 0;
    if (argc == 2)
    {
        i = 2;
        nb = ft_atoi(argv[1]);
        if (nb < 0)
        {
            write(1, "0\n", 1);
            return (0);
        }
        while (i <= nb)
        {
            if (ft_prim(i) != 0)
               res = res + i;
            i++;
        }
        ft_putnbr(res);
    }
    write(1, "\n", 1);
    return (0);
}