#include <stdio.h>

typedef struct
{
    int x;
} a;

typedef struct
{
    a A;
    int y;
} b;

void foo(b* B)
{
    (B -> A).x = 11; 
}

int main()
{
    b B;
    foo(&B);
    printf("x = %d\n", B.A.x);
}
