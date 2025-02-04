#include <stdio.h>
#include <stdlib.h>

void print_binary(unsigned int num)
{
    for (int i = 31; i >= 0; i--)
    {
        if ((i + 1) % 4 == 0)
        {
            putc(' ', stdout);
        }

        unsigned int bit = (num >> i) & 1;
        putc(bit ? '1' : '0', stdout);
    }
    putc('\n', stdout);
}

int main()
{
    int num;

    printf("Enter an integer : ");
    scanf("%d", &num);

    printf("\nsigned decimal   : %d\n", num);
    printf("unsigned decimal : %u\n", (unsigned int) num);
    printf("hexadecimal      : %x\n", num);
    printf("binary           :");
    print_binary((unsigned int) num);

    return EXIT_SUCCESS;
}