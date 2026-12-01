#include <stdio.h>
#include "output.cpp"
#include "input.cpp"
#include "solve.cpp"

int Execution(double* a, double* b, double* c, Roots* root, double* x1, double* x2);


int Execution(double* const a, double* const b, double* const c, Roots* root, double* const x1, double* const x2)
{
    if (Input(a, b, c) == 0)
    {
    int ret_val = SolveSquare(*a, *b, *c, root, x1, x2);
    Output(ret_val, *root, *x1, *x2);
    return ret_val;
    }
    else
    {
        printf("too many trys\n");
        return -1;
    }
}