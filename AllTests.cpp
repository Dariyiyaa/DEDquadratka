// #include <stdio.h>
// #include <string.h>
// #include <math.h>
// #include "solve.cpp" 

// #define ErrorCheck(x) if (x < 0) { printf(__LINE__); return -1;}

// struct Tests
// {
//     double     a;
//     double     b;
//     double     c;
//     enum Roots nRoots;
//     double     x1;
//     double     x2;
// };

// int  CheckStrRoots(char* str, struct Tests* test_arr);
// int  ReadFileData(FILE* ptr, struct Tests* test_arr);
// int  RunOneTest(struct Tests test);
// void RunTests();


// int CheckStrRoots(char* const str, struct Tests* const test_arr)
// {
//     #define strRoots(s) else if (strcmp(str, #s) == 0) { test_arr->nRoots = s; return 0;}
//     // printf("%s\n",str);
//     if (0)
//     {}
//     strRoots(INFINITE)
//     strRoots(ZERO)
//     strRoots(ONE)
//     strRoots(TWO)
//     else  
//     {
//         return WRONG_TEST_DATA;
//     }
    
// }


// int ReadFileData(FILE* const ptr, struct Tests* const test_arr)
// {   
//     if (ptr == 0)
//     {
//         return FILE_HASNT_BEEN_FOUND;
//     }

//     char str[100] = "";
//     int ret_val_fscan = fscanf(ptr, "%lg %lg %lg %s %lg %lg", &test_arr->a, &test_arr->b, &test_arr->c, str, &test_arr->x1, &test_arr->x2);
    
//     // while(getc(ptr) != '\n') {}

//     printf("%lg %lg %lg %s %lg %lg\n", test_arr->a, test_arr->b, test_arr->c, str, test_arr->x1, test_arr->x2);
//     // printf("%d\n", ret_val);
    
//     if (ret_val_fscan == 6)
//     {
//         int ret_val_roots_check = CheckStrRoots(str, test_arr);
//         // putchar('\n'); 
//         if (ret_val_roots_check < 0)
//         {
//             return WRONG_TEST_DATA
//         }
//         return 0;
//     }
//     else 
//     {
//         return WRONG_TEST_DATA;
//     }
//     fclose(ptr);

// }


// int RunOneTest(const struct Tests test)
// {
//     double x1 = 0, x2 = 0;
//     enum Roots nRoots;
//     SolveSquare(test.a, test.b, test.c, &nRoots, &x1, &x2);
//     // printf("%lg %lg\n", x1, x2);
//     // printf("RunOneTest\n");
//     // printf("%lg %lg %lg %lg %lg\n", test.a, test.b, test.c, x1, x2);
// 	switch (nRoots)
// 	{
// 		case INFINITE:
// 			return (nRoots == test.nRoots);

// 		case ZERO:
// 			return (nRoots == test.nRoots);

// 		case ONE:
// 			return (nRoots == test.nRoots && DoubleEqual(x1, test.x1));

// 		case TWO:
// 		    return (nRoots == test.nRoots && DoubleEqual(x1, test.x1) && DoubleEqual(x2, test.x2));
        
// 		default:
//             return 0;
//     }
// }

// void RunTests()
// {
//     // struct Tests test_arr[8] = 
//     // {
//     //     (struct Tests){ 0,    0,    0,    INFINITE,    NAN,    NAN }, 
//     //     (struct Tests){ 0,    0,    1,    ZERO,        NAN,    NAN }, 
//     //     (struct Tests){ 0,    1,    0,    ONE,         0,      NAN },
//     //     (struct Tests){ 0,    1,    1,    ONE,         -1,     NAN },
//     //     (struct Tests){ 1,    0,    0,    ONE,         0,      NAN },
//     //     (struct Tests){ 1,    0,    1,    ZERO,        NAN,    NAN },
//     //     (struct Tests){ 1,    0,    -25,  TWO,         -5,     5   },
//     //     (struct Tests){ 1,    3,    0,    TWO,         -3,     0   }
//     // };

//     struct Tests test_arr[8];

//     FILE *ptr = 0;
//     ptr = fopen("Tests.txt", "r");

//     for(unsigned int i = 0; i < 8; i++)
//     {
//         // int ret_val = ReadFileData(ptr, &test_arr[i]);
//         // if (ret_val < 0)
//         // {
            
//         //     fprintf(stderr, "%d\n", __LINE__);
//         //     return;
//         // }
//         // macros(ReadFileData(ptr, &test_arr[i]))

//         ErrorCheck(ReadFileData(ptr, &test_arr[i]))
//     }
    
//     int CorrectTest = 0;

//     for (unsigned int i = 0; i < 8; i++)
//     {
//         int ret_val = RunOneTest(test_arr[i]);
//         // printf("%lg %lg %lg %lg %lg\n", test_arr[i].a, test_arr[i].b, test_arr[i].c, test_arr[i].x1, test_arr[i].x2);
//         if (ret_val < 0)
//         {
//             printf("FAILED");
//         }
//         CorrectTest += ret_val;
//         printf("%d\n", CorrectTest);
//     }

//     printf("%d out of 8 tests has succeeded \n", CorrectTest);
    
// }
