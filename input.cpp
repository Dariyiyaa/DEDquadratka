#include <stdio.h>
#include <math.h>
#include <windows.h>

#define NORMAL_USER

struct Coefficient
{
	char s;
	double* p;
};


int Input(double* a, double* b, double* c);
void EraseLine();
int ReadLine(struct Coefficient cof);

void EraseLine()
{   
    while (getchar() != '\n') {}    
    return;
}


int ReadLine(const struct Coefficient cof)
{
    // HANDLE  hConsole;
    // int k = rand()%16;

    // hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    // SetConsoleTextAttribute(hConsole, k);
    int number_of_trys = 0;

    int ret_val = printf("Enter coefficient %c: \n", cof.s);
    number_of_trys++;

    if (ret_val < 0)
    {
        return ret_val;
    }
    
        while (scanf("%lg", cof.p) <= 1 && number_of_trys < 5)
        {
            if (getchar() != '\n')
            {
                // k = rand()%16;
                // hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
                // SetConsoleTextAttribute(hConsole, k);
                EraseLine();
                printf("Enter coefficient %c: \n", cof.s);
                printf("%d\n", number_of_trys);
                number_of_trys ++;
            }
            else
            { 
                if (!isfinite(*cof.p))
                {
                    printf("Enter coefficient %c: \n", cof.s);
                }
                else
                    break;
            }
        }
    if (number_of_trys == 5) return -1;
    return 0;
}



int Input(double* const a, double* const b, double* const c)
{
    struct Coefficient coeffic_arr[3] = 
    {
		{'a', a},
		{'b', b},
		{'c', c}	
    };

    for (unsigned int i = 0; i < 3; i++)
    {
	   if (ReadLine(coeffic_arr[i]))
       {return -1;}
    }
    
    return 0;
}