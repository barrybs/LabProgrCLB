/*
 * Programmazione Cl. B - Laboratorio - A.A. 2026/27
 * Esercizio 03 - Ricerca del massimo (EX-16)
 *
 * Testo aggiornato del quesito (compresi i vincoli):
 *
 * Sia dato un vettore di 500 interi non ordinati. Scrivere un programma in
 * C che determini il valore massimo presente nel vettore. Discutere la
 * complessità temporale e spaziale dell’algoritmo proposto.
 */

#include <stdio.h>

/* Interfaccia proposta per il laboratorio: n > 0. */
int massimo(int vett[], int n);

int main(void) {
    /* Esempio ridotto per provare la funzione; la traccia prevede 500 interi. */
    int vettore[] = {-8, -3, -9, -5};
    int dimensione = sizeof(vettore) / sizeof(vettore[0]);

    printf("Massimo: %d\n", massimo(vettore, dimensione));
    return 0;
}

int massimo(int vett[], int n) {
    /* TODO: implementare l'algoritmo richiesto. */

    /* Segnaposto temporanei: rimuoverli durante l'implementazione. */
    (void)vett;
    (void)n;
    return 0; /* Valore provvisorio, non una soluzione. */
}

/* TODO: discutere le proprieta' dell'algoritmo proposto. */
