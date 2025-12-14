#include <stdio.h>
#include <assert.h>


int isPositive(int n)
{
    return n > 0;
}


int main()
{


    assert(isPositive(2) == 1);
    assert(isPositive(5) == 1);
    assert(isPositive(10) == 1);
    assert(isPositive(0) == 1);

    assert(isPositive(-6) == 0);
    assert(isPositive(-7) == 0);
    assert(isPositive(-2) == 0);


    return 0;
}