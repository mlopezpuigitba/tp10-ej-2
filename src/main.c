#include <stdio.h>
#include <stdlib.h>
#include <time.h> // Necesaria para time()

int main(void) {
    srand(time(NULL)); // Inicializa la semilla aleatoria

    // Genera un número entre 0.0 y 1.0
    float x = (float)rand() / RAND_MAX;

    printf("ssssPunto A (0.0 - 1.0): %f\n", x);

    return EXIT_SUCCESS;
}
