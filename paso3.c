#include <stdio.h>
#include <windows.h>

HANDLE eventoDespertar;

// Esta función (callback) se ejecutará automáticamente cuando venza el temporizador
VOID CALLBACK despertador(PVOID lpParam, BOOLEAN TimerOrWaitFired) {
    printf("RIIING. Alarma activada.\n");
    // Desbloquea el hilo principal que está esperando en WaitForSingleObject
    SetEvent(eventoDespertar);
}

int main() {
    HANDLE temporizador = NULL;

    // Creamos un evento para simular el bloqueo de pause()
    eventoDespertar = CreateEvent(NULL, TRUE, FALSE, NULL);

    printf("1. Entrando en estado Dormido...\n");

    // Programamos la alarma para que se ejecute en 3000 ms (3 segundos), 0 significa que no se repite
    CreateTimerQueueTimer(&temporizador, NULL, despertador, NULL, 3000, 0, 0);

    // El proceso se duerme hasta que despertador() llame a SetEvent()
    WaitForSingleObject(eventoDespertar, INFINITE);

    printf("2. El pause() ha terminado. Saliendo del programa.\n");

    // Limpieza de recursos
    DeleteTimerQueueTimer(NULL, temporizador, NULL);
    CloseHandle(eventoDespertar);

    return 0;
}
