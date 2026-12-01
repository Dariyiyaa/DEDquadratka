// #include <stdio.h>
// #include <windows.h>   // WinApi header

// int main()
// {
//   HANDLE  hConsole;
//   int k = 1;
//   hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
//   SetConsoleTextAttribute(hConsole, k);


//   // you can loop k higher to see more color choices
//   for(k = 1; k < 255; k++)
//   {
//     SetConsoleTextAttribute(hConsole, k);
//     printf("%s\n", " _._     _,-'""`-._");
//     printf("%s\n", "(,-.`._,'(       |\\`-/|");
//     printf("%s\n", "    `-.-' \\ )-`( , o o)");
//     printf("%s\n", "          `-    \\`_`""'-");
//   }

//   getchar();  // wait
//   return 0;
// }



// int main() 
// {
//    printf("\x1b[30mThis is yellow\x1b[1;30m");
//    return 0;
// }