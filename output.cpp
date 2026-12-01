#include <stdio.h>
#include "solve.cpp"

void Output(int ret_val, Roots root, double x1, double x2);


static void ErrorCheck(int ret_val)
{
    if (ret_val == -1) 
    {
        printf("The root does not exist\n");
    }
    else 
    {
        printf("The roots are too big\n");
    }
}


void Output(const int ret_val, const Roots root, const double x1, const double x2)
{
    if (ret_val == 0)
    {
        switch (root)
        {
            case INFINITE:
                printf("Infinite number of roots");
                break;

            case ZERO:
                printf("No roots");
                break;

            case ONE:
                printf("Only one root equals %lg", x1);
                break;

            case TWO:
                printf("Two roots equal:\n");
                printf("x1 = %lg, x2 = %lg", x1, x2);
                break;
            
            default:
                printf("ERROR");
                break;
        }
    }
    else
    {
        ErrorCheck(ret_val);
    }
}