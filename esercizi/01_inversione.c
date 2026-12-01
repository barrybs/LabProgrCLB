/*
 * Programmazione Cl. B - A.A. 2026/27
 * Esercizio 01 - Inversione di un vettore
 * Nuovo quesito di riscaldamento (non tratto dall’archivio).
 *
 * Sia dato un vettore di n interi. Scrivere un programma in C che inverta
 * l’ordine degli elementi nel vettore, realizzando due varianti: A)
 * utilizzando un vettore ausiliario di n interi; B) senza utilizzare un
 * secondo vettore (in-place). Entrambe devono modificare il vettore
 * originale. Discutere la complessità temporale e spaziale dei due
 * algoritmi nel caso migliore e nel caso peggiore.
 */

#include <stdio.h>

/* Precondizioni: n >= 0; vett contiene n elementi.
 * Per A: aus e' un array distinto, con almeno n celle disponibili.
 * Entrambe le funzioni modificano vett, non restituiscono un valore.
 */
void inverti_ausiliario(int vett[], int n, int aus[]);
void inverti_in_place(int vett[], int n);

int main(void) {
    /* Due copie dello stesso esempio: ogni variante parte dallo stesso input. */
    int a[] = {7, -2, 4, 9, 1};
    int b[] = {7, -2, 4, 9, 1};
    int aus[sizeof(a) / sizeof(a[0])]; /* Dimensione costante in compilazione. */
    int n = sizeof(a) / sizeof(a[0]);

    inverti_ausiliario(a, n, aus);
    inverti_in_place(b, n);

    printf("A: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\nB: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", b[i]);
    }
    printf("\n");
    return 0;
}

void inverti_ausiliario(int vett[], int n, int aus[]) {
    /* TODO: implementare la variante A. */
    (void)vett;
    (void)n;
    (void)aus;
}

void inverti_in_place(int vett[], int n) {
    /* TODO: implementare la variante B. */
    (void)vett;
    (void)n;
}

/* TODO: discutere tempo e spazio ausiliario (caso migliore e peggiore). */
