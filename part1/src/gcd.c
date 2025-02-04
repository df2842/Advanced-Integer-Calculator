#include <stdio.h>
#include <stdlib.h>
#include "iterative.h"
#include "recursive.h"

int main(int argc, char **argv)
{
    if (argc != 3)
    {
        fprintf(stderr, "Usage: ./gcd <integer m> <integer n>\n");
        return EXIT_FAILURE;
    }

    int a = atoi(argv[1]);
    int b = atoi(argv[2]);

    if (a == 0 && b == 0)
    {
        printf("gcd(0, 0) = undefined\n");
    }
    else
    {
        printf("Iterative: gcd(%d, %d) = %d\n", a, b, gcd_iterative(abs(a), abs(b)));
        printf("Recursive: gcd(%d, %d) = %d\n", a, b, gcd_recursive(abs(a), abs(b)));
    }
    return EXIT_SUCCESS;
}
