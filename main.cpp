#include <stdio.h>

// #define TEST

#include "execution.cpp"
#include "AllTests.cpp"

int main()
{
    #ifdef TEST

    RunTests();

    #else

    double a = 0, b = 0, c = 0; 
    double x1 = 0, x2 = 0;
    Roots root = {};
    // fclose(stdout);
    // int ret_val = Execution(&a, &b, &c, &root, &x1, &x2); 
    Execution(&a, &b, &c, &root, &x1, &x2); 
    // while (ret_val < 0)
    // {
    //     printf("Try again\n");
    //     ret_val = Execution(&a, &b, &c, &root, &x1, &x2);
    // }
    
    #endif

    return 0;
}