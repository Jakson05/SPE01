#include <stdio.h>
#include <unistd.h>

int main(){

	printf("1. Entrando en estado Dormido (Asleep)...\n");
	pause();
	printf("Este mensaje nunca se mostrará.\n");
	
	return 0;
}
