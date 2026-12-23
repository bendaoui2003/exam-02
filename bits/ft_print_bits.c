#include <unistd.h>

void	print_bits(unsigned char octet)
{
    unsigned char str;
    int i;

    i = 7;
    while (i >= 0)
    {
        str = ((octet >> i & 1) + '0');
        write(1, &str, 1);
        i--;
    }
}
int main()
{
    print_bits(2);
}
