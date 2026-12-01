/*
 * Programmazione Cl. B - Laboratorio - A.A. 2026/27
 * Esercizio 09 - Inserimento ordinato (EX-02)
 *
 * Testo aggiornato del quesito (compresi i vincoli):
 *
 * Sia dato un vettore contenente 200 interi ordinati in modo non
 * decrescente e con spazio sufficiente per un ulteriore elemento. Scrivere
 * un programma in C che inserisca un nuovo intero nel vettore mantenendolo
 * ordinato. Discutere la complessità temporale dell’algoritmo nel caso
 * migliore e nel caso peggiore.
 */

#include <stdio.h>

#define CAPACITA 5

/* Interfaccia proposta: n elementi ordinati, almeno una cella libera.
 * Modifica il vettore e restituisce la nuova lunghezza logica.
 */
int inserisci_ordinato(int vett[], int n, int x);

int main(void) {
    /* Esempio ridotto: 4 elementi e una cella libera.
     * Nella traccia gli elementi presenti sono 200 e la capacita' almeno 201.
     */
    int vettore[CAPACITA] = {2, 4, 6, 8};
    int n = 4;
    int x = 5;

    n = inserisci_ordinato(vettore, n, x);

    printf("Lunghezza restituita: %d\n", n);
    if (n >= 0 && n <= CAPACITA) {
        printf("Vettore: ");
        for (int i = 0; i < n; i++) {
            printf("%d ", vettore[i]);
        }
        printf("\n");
    }
    return 0;
}

int inserisci_ordinato(int vett[], int n, int x) {
    /* TODO: implementare l'algoritmo richiesto. */

    /* Segnaposto temporanei: rimuoverli durante l'implementazione. */
    (void)vett;
    (void)x;
    return n; /* Valore provvisorio, non una soluzione. */
}

/* TODO: discutere la complessita' temporale nel caso migliore e peggiore. */
