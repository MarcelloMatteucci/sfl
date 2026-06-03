#include <stdio.h>

#define AGE 28
#define HELLO(X) printf("Hello World! I'm %d\n", X);

int main()
{
    HELLO(AGE);
}