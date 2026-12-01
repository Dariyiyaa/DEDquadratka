#include <math.h>

#ifndef OPEN
#define OPEN


enum Roots 
{
    INFINITE, 
    ZERO, 
    ONE, 
    TWO,
};


int SolveSquare(double a, double b, double c, Roots* root, double* x1_ptr, double* x2_ptr);
int DoubleEqual(double a, double b);

static void Swap(double* const x1_ptr, double* const x2_ptr)
{
    if (*x1_ptr > *x2_ptr)
        {
            double x1_dubl = *x1_ptr;
            *x1_ptr = *x2_ptr;
            *x2_ptr = x1_dubl;
        }
}


int DoubleEqual(const double a, const double b)
{
    const double EPS = 1e-6;
    
    if (fabs(a - b) <= EPS)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}


static int SolveTrivial(Roots* const root, const double c)
{
    if (DoubleEqual(c, 0))
    {   
        *root = INFINITE;

        return 0;
    }
    *root = ZERO;

    return 0;
}


static int SolveLine(const double b, const double c, Roots* const root, double* const x1_ptr, double* const x2_ptr)
{
    if (DoubleEqual(b, 0))
    {
        return SolveTrivial(root, c);
    }
    /* b != 0*/
    *x1_ptr = -c / b;
    *x2_ptr = NAN;
    *root = ONE;

    return 0;
}


int SolveSquare(const double a, const double b, const double c, Roots* const root, double* const x1_ptr, double* const x2_ptr)
{
    if (DoubleEqual(a, 0))
    {
        return SolveLine(b, c, root, x1_ptr, x2_ptr);
    }
    /* a != 0 */

    double d = 0;
    d = b*b - 4*a*c;
    
    if (DoubleEqual(d, 0))
    {
        *x1_ptr = -b / (2*a);
        *x2_ptr = NAN;

        *root = ONE;
        
        return 0;
    }
    else if (d > 0)
    {
        *x1_ptr = (-b + sqrt(d)) / (2*a);
        *x2_ptr = (-b - sqrt(d)) / (2*a);

    
        // #define UNEXISTENT -1
        // #define UNLIMITED -2
        // #define CheckOneRoot(x) if (isnan(x)) return UNEXISTENT; else if (isinf(x)) return UNLIMITED;
        // CheckOneRoot(*x1_ptr);
        // CheckOneRoot(*x2_ptr);
        

        Swap(x1_ptr, x2_ptr);

        *root = TWO;

        return 0;
    }
    else /* d < 0 */
    {
        *root = ZERO;

        return 0;
    }
}
#endif 