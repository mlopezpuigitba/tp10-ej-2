/*
 ============================================================================
 Name        : tp10_ej2.c
 Author      : 
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>

int main(void) {
	srand(time(NULL));
	RAND_MAX = 100;
	float x = 0.01* rand();
	puts("%f ",x); /* prints !!!Hello World!!! */
	return EXIT_SUCCESS;
}


