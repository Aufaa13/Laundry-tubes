#include <stdio.h>
#include "../h/utl.h"
#include "../h/function.h"
#include "function.c"
#include "utl.c"
#include "system.c"
#include <windows.h>


int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    login();

    menu();
    
    return 0;
}