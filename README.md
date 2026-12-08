1. ¿En qué momento exacto del reto su proceso pasó del estado Running a Asleep?
Pues paso del estado Running cuando se ejecuto el pause dentro del bucle while el
momento en donde el proceso suspendió la ejecución hasta que el nucleo envia la señal.
2. ¿Qué ocurre si elimina la línea alarm(1) de dentro de la función manejadora? ¿Por
qué sucede esto?
Solo se va a imprimir el primer segundo y depues el programa se va a quedar bloqeuado ya que se ejecuta
el pause, por que el alarm solo se va a ejecutar una vez y no de manera repetitiva por lo que no va
a volver a generar otra señal.
3. ¿Por qué cree que es necesario declarar la variable global como volatile?
Ponemos como volatile por que la función de la alarma cambia el valor de tiempo instantaneamente por lo tanto
esta la aobliga a leer un dato real que esta en memoria y no un datos que tiene una copia antigua.
4. ¿Qué diferencia fundamental existe entre usar sleep() y usar alarm() + pause()?
El sleep congela el programa durante varios segundos sin hacer nada en ese tiempo, mientras que el alarm + pause
avisa mediante una señal cuando se acabo el tiempo y salta a la función manejadora.

Conclusión

En esta práctica apredí y compredí como un programa en C puede puede dejar un proceso dormido sin gastar recursos
de la maquina mientras espera que ocurra un suceso y como el S.O. lo hace despertar mediante señales cuando se 
cumple el tiempo determinado todo esto con las alarmas y las pausas. 
