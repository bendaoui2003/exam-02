#include <unistd.h>
void	print_bits(unsigned int octet)
{
    unsigned int str;
    int i;

    i = 7;
    while (i >= 0)
    {
        str = ((octet >> i & 1) + '0');
        write(1, &str, 1);
        i--;
    }
}
unsigned char	swap_bits(unsigned char octet)
{
  return ((octet >> 4) | (octet << 4));
}
#include <stdio.h>
int main()
{
      int i = swap_bits(2);
      print_bits(i);
}