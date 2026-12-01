/*
 * Programmazione Cl. B - Laboratorio - A.A. 2026/27
 * Esercizio 07 - Prima occorrenza (EX-01)
 *
 * Testo aggiornato del quesito (compresi i vincoli):
 *
 * Sia dato un vettore ordinato di 1.000 interi, eventualmente contenente
 * valori ripetuti. Scrivere un programma in C che determini se un certo
 * valore è presente nel vettore e, in caso affermativo, restituisca la
 * posizione della sua prima occorrenza. Discutere la complessità temporale
 * e spaziale dell’algoritmo proposto.
 */

#include <stdio.h>

/* Interfaccia proposta: vettore ordinato in senso non decrescente.
 * Restituisce l'indice della prima occorrenza oppure -1 se assente.
 */
int prima_occorrenza(int vett[], int n, int elemento_cercato);

int main(void) {
    /* Esempio ridotto per le prove; la traccia prevede 1.000 interi. */
    int vettore[] = {1, 2, 2, 2, 3};
    int dimensione = sizeof(vettore) / sizeof(vettore[0]);
    int cerca = 2;
    int indice = prima_occorrenza(vettore, dimensione, cerca);

    printf("Indice restituito: %d\n", indice);
    return 0;
}

int prima_occorrenza(int vett[], int n, int elemento_cercato) {
    /* TODO: implementare l'algoritmo richiesto. */

    /* Segnaposto temporanei: rimuoverli durante l'implementazione. */
    (void)vett;
    (void)n;
    (void)elemento_cercato;
    return -1; /* Valore provvisorio, non una soluzione. */
}

/* TODO: discutere la complessita' temporale e spaziale. */
