//	Librerias
#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <unistd.h>

//	Variable Global
volatile sig_atomic_t tiempo = 0;

//	Función manejadora
void manejador_alarma(int sig) {
    (void)sig;
    if (tiempo > 0) {
        printf("Faltan %d segundos...\n", tiempo);
        tiempo--;
        alarm(1);
    } else {
        printf("BOOM\n");
        exit(0);
    }
}

//	Función principal
int main(int argc, char *argv[]) {
    if (argc != 2) {
        printf("Uso: %s <segundos>\n", argv[0]);
        return 1;
    }

    tiempo = atoi(argv[1]);
    if (tiempo <= 0) {
        printf("Ingrese un numero mayor a 0.\n");
        return 1;
    }

    signal(SIGALRM, manejador_alarma);
    alarm(1);

    while (1) {
        pause();
    }

    return 0;
}
