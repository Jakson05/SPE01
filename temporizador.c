#include<stdio.h>
#include<stdlib.h>
#include<signal.h>
#include<windows.h>

volatile sig_atomic_t tiempo = 0;
HANDLE hTimer = NULL;

void alarma_1_seg(void);
VOID CALLBACK mi_manejador(LPVOID lpArgToCompletionRoutine, DWORD dwTimerLowValue, DWORD dwTimerHighValue);

void alarma_1_seg(void){
	LARGE_INTERGER liDueTime;
	liDueTime.QuadPart = -10000000LL;
	
	SetWaitableTimer(hTimer, &lidUEtIME, 0, mi_manejador, NULL, FALSE);
}

VOID CALLBACK mi_manejador(LPVOID lpArgToCompletionRoutine, DWORD dwTimerLowValue, DWORD dwTimerHighValue){
	(void)lpArgsToCompletionRoutine;
	(void)dwTimerLowValvule;

	if (tiempo > 0){
	printf("Faltan %d segundos...")
	
	}
}