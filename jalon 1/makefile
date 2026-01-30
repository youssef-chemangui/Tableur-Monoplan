
main: main.o liste.o
	gcc -o main main.o liste.o

main.o : main.c liste.h
	gcc -c main.c -o main.o

liste.o : liste.c liste.h
	gcc -c liste.c -o liste.o

clean :
	rm main.o liste.o main
