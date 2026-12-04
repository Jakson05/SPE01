#include <stdio.h>
#include <windows.h>

int main() {
    printf("1. Entrando en estado Dormido (Asleep)...\n");
    
    // Suspende el hilo indefinidamente sin consumir CPU
    Sleep(INFINITE); 
    
    printf("Este mensaje nunca se mostrara.\n");
    return 0;
}
