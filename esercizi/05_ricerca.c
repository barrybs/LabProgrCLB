/*
 * Programmazione Cl. B - Laboratorio - A.A. 2026/27
 * Esercizio 05 - Ricerca in un vettore ordinato (EX-10)
 *
 * Testo aggiornato del quesito (compresi i vincoli):
 *
 * Sia dato un vettore di 200 interi ordinati. Scrivere un programma in C
 * che consenta di cercare un valore all’interno del vettore. Discutere la
 * complessità temporale e spaziale dell’algoritmo proposto.
 */

#include <stdio.h>

/* Interfaccia proposta: vettore ordinato in senso non decrescente.
 * Restituisce l'indice dell'elemento cercato oppure -1 se assente.
 */
int ricerca(int vett[], int n, int elemento_cercato);

int main(void) {
    /* Esempio ridotto per le prove; la traccia prevede 200 interi. */
    int vettore[] = {5, 10, 11, 15, 21, 26, 37, 51};
    int dimensione = sizeof(vettore) / sizeof(vettore[0]);
    int cerca = 51;
    int indice = ricerca(vettore, dimensione, cerca);

    printf("Indice restituito: %d\n", indice);
    return 0;
}

int ricerca(int vett[], int n, int elemento_cercato) {
    /* TODO: implementare l'algoritmo richiesto. */

    /* Segnaposto temporanei: rimuoverli durante l'implementazione. */
    (void)vett;
    (void)n;
    (void)elemento_cercato;
    return -1; /* Valore provvisorio, non una soluzione. */
}

/* TODO: discutere le proprieta' dell'algoritmo proposto. */
