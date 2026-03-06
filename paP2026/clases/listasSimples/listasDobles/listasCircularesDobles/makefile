materiaLDC.exe: materiaLDC.o funLDC.o
	gcc materiaLDC.o funLDC.o -o materiaLDC.exe

materiaLDC.o: materiaLDC.c defAlumnoLDC.h 
	gcc -c materiaLDC.c

funLDC.o: funLDC.c defAlumnoLDC.h 
	gcc -c funLDC.c