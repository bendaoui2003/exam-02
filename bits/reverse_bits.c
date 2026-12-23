unsigned char	reverse_bits(unsigned char octet)
{
    unsigned char    str;
    int i;
    unsigned char a;

    i = 0;
    a = 0;
    while (i <= 7)
    {
        str = (octet >> i )& 1;
        a = a << 1;
        a = a | str;
        i++;
    }
    return (a);
}
#include <stdio.h>
int main()
{
    printf("%d\n", reverse_bits(2));
}