#El pruner paso es el objetivo para crear el ejecutable
calculos.exe: calculos.o funciones.o
	gcc calculos.o funciones.o -o calculos.exe

#AHora van los objetivos de los archivos objeto
calculos.o: calculos.c calculos.h
	gcc -c -DDEBUG calculos.c

funciones.o: funciones.c calculos.h
	gcc -c funciones.c
