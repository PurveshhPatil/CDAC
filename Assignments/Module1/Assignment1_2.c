#include <stdio.h>

int main() {
    printf("Size of short int: %zu bytes\n", sizeof(short int));
    printf("Size of int: %zu bytes\n", sizeof(int));
    printf("Size of long int: %zu bytes\n", sizeof(long int));
    printf("Size of long long int: %zu bytes\n", sizeof(long long int));
    printf("Size of unsigned int: %zu bytes\n", sizeof(unsigned int));
    printf("Size of float: %zu bytes\n", sizeof(float));
    printf("Size of double: %zu bytes\n", sizeof(double));
    printf("Size of long double: %zu bytes\n", sizeof(long double));
    printf("Size of char: %zu bytes\n", sizeof(char));

    return 0;
}

/*
que and answers:

1. Which two types have the same size?
      int and unsigned int have the same size (4 bytes)
      float and int may also be same size (4 bytes)

2. Does unsigned int have a different size than int?
    No, unsigned int has the same size as int.
      The difference in range is:
       1 int: can store negative and positive values
       2 unsigned int: stores only positive values so range is larger on positive side
*/