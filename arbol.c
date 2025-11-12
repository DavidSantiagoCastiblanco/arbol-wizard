#include <stdio.h>
#include <stdlib.h>

// ==== ESTRUCTURA DEL NODO DEL ÁRBOL ====
typedef struct Nodo {
    int valor;
    struct Nodo *izq;
    struct Nodo *der;
} Nodo;

// ==== FUNCIÓN PARA CREAR UN NUEVO NODO ====
Nodo* crearNodo(int valor) {
    Nodo* nuevo = (Nodo*) malloc(sizeof(Nodo));
    nuevo->valor = valor;
    nuevo->izq = NULL;
    nuevo->der = NULL;
    return nuevo;
}

// ==== FUNCIÓN PARA INSERTAR UN NODO EN EL ÁRBOL ====
Nodo* insertar(Nodo* raiz, int valor) {
    if (raiz == NULL) {
        return crearNodo(valor);
    }

    if (valor < raiz->valor) {
        raiz->izq = insertar(raiz->izq, valor);
    } else {
        raiz->der = insertar(raiz->der, valor);
    }

    return raiz;
}

// ==== RECORRIDO IN-ORDER (IMPRIME ÁRBOL ORDENADO) ====
void imprimirInOrder(Nodo* raiz) {
    if (raiz != NULL) {
        imprimirInOrder(raiz->izq);
        printf("%d ", raiz->valor);
        imprimirInOrder(raiz->der);
    }
}

// ==== FUNCIÓN PARA LIBERAR LA MEMORIA ====
void liberarArbol(Nodo* raiz) {
    if (raiz != NULL) {
        liberarArbol(raiz->izq);
        liberarArbol(raiz->der);
        free(raiz);
    }
}

// ==== PROGRAMA PRINCIPAL ====
int main() {
    Nodo* raiz = NULL;
    int valor;

    printf("=== 🌲 Árbol Wizard en C ===\n");
    printf("Ingresa números para construir el árbol.\n");
    printf("Presiona Ctrl + Z (Windows) o Ctrl + D (Linux/Mac) para terminar.\n\n");

    // El bucle se ejecuta mientras haya números disponibles
    while (scanf("%d", &valor) == 1) {
        raiz = insertar(raiz, valor);
    }

    printf("\nÁrbol ordenado (In-Order):\n");
    imprimirInOrder(raiz);
    printf("\n");

    liberarArbol(raiz);
    return 0;
}
