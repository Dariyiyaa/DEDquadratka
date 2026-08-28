#include <stdio.h>
#include <string.h>
#include <assert.h>
#include "solve.cpp" 

struct Tests
{
    double     a;
    double     b;
    double     c;
    enum Roots nRoots;
    double     x1;
    double     x2;
};

void CheckStrRoots(char* str, struct Tests* test_arr);
void ReadFileData(struct Tests* test_arr);
int  RunOneTest(struct Tests test);
void RunTests();


void CheckStrRoots(char* const str, struct Tests* const test_arr)
{
    #define strRoots(s) else if (strcmp(str, #s) == 0) test_arr->nRoots = s;
    
    if (0)
    {}
    strRoots(INFINITE)
    strRoots(ZERO)
    strRoots(ONE)
    strRoots(TWO)
    else  
    {
        printf("Wrong test data\n");
        return;  
    }

    // #undef strRoots(s) else if (strcmp(str, #s) == 0) test_arr->nRoots = s;
    
}


void ReadFileData(struct Tests* const test_arr)
{
    FILE *ptr = 0;
    ptr = fopen("Tests.txt", "r");
    
    assert(ptr);

    char str[100] = "";
    int ret_val = fscanf(ptr, "%lg %lg %lg %s %lg %lg", &test_arr->a, &test_arr->b, &test_arr->c, str, &test_arr->x1, &test_arr->x2);

    printf("%d\n", ret_val);
    
    if (ret_val == 6)
    {
        printf("%lg %lg %lg %s %lg %lg\n", test_arr->a, test_arr->b, test_arr->c, str, test_arr->x1, test_arr->x2);
        CheckStrRoots(str, test_arr);

        
        // if (strcmp(str, "INFINITE") == 0) 
        // {
        //     test_arr->nRoots = INFINITE; 
        // }
        // else if (strcmp(str, STR_ZERO) == 0)
        // {
        //     test_arr->nRoots = ZERO;
        // }
        // else if (strcmp(str, STR_ONE) == 0)
        // {
        //     test_arr->nRoots = ONE;
        // }
        // else if (strcmp(str, STR_TWO) == 0)
        // { 
        //     test_arr->nRoots = TWO;
        // }
        // else  
        // {
        //     printf("Wrong test data\n");
        //     return;  
        // }

       

        // CheckStrRoots(str);
        
    }
    else 
    {
        printf("Wrong test data\n");
        return;
    }
    fclose(ptr);

}


int RunOneTest(const struct Tests test)
{
    double x1 = 0, x2 = 0;
    enum Roots nRoots = SolveSquare(test.a, test.b, test.c, &x1, &x2);

	switch (nRoots)
	{
		case INFINITE:
			return (nRoots == test.nRoots);

		case ZERO:
			return (nRoots == test.nRoots);

		case ONE:
			return (nRoots == test.nRoots && double_equal(x1, test.x1));

		case TWO:
		    return (nRoots == test.nRoots && double_equal(x1, test.x1) && double_equal(x2, test.x2));

		default:
            assert(0);
    }
}

void RunTests()
{
    // struct Tests test_arr[8] = 
    // {
    //     (struct Tests){ 0,    0,    0,    INFINITE,    NAN,    NAN }, 
    //     (struct Tests){ 0,    0,    1,    ZERO,        NAN,    NAN }, 
    //     (struct Tests){ 0,    1,    0,    ONE,         0,      NAN },
    //     (struct Tests){ 0,    1,    1,    ONE,         -1,     NAN },
    //     (struct Tests){ 1,    0,    0,    ONE,         0,      NAN },
    //     (struct Tests){ 1,    0,    1,    ZERO,        NAN,    NAN },
    //     (struct Tests){ 1,    0,    -25,  TWO,         -5,     5   },
    //     (struct Tests){ 1,    3,    0,    TWO,         -3,     0   }
    // };

    struct Tests test_arr[8];
    for(unsigned int i = 0; i < 8; i++)
    {
        ReadFileData(&test_arr[i]);
        
        // printf("%lg %lg %lg %s %lg %lg\n", test_arr[i].a, test_arr[i].b, test_arr[i].c, str, test_arr[i].x1, test_arr[i].x2);
    }
    
    int CorrectTest = 0;

    for (unsigned int i = 0; i < 8; i++)
    {
        CorrectTest += RunOneTest(test_arr[i]);
        printf("%d\n", CorrectTest);
    }

    printf("%d out of 8 tests has succeeded \n", CorrectTest);
    
}
