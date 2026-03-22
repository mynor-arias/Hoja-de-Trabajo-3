#include <iostream>
using namespace std;

//////Mynor de Jesus Arias Hernandez

struct Nodo {
    int dato;
    Nodo* siguiente;
};

void push(Nodo*& tope, int valor) {
    Nodo* nuevo = new Nodo();
    nuevo->dato = valor;
    nuevo->siguiente = tope;
    tope = nuevo;
    cout << "insertado" << endl;
}

void pop(Nodo*& tope) {
    if (tope == NULL) {
        cout << "pila vacia" << endl;
        return;
    }
    Nodo* temp = tope;
    cout << "eliminado: " << tope->dato << endl;
    tope = tope->siguiente;
    delete temp;
}

void peek(Nodo* tope) {
    if (tope == NULL) {
        cout << "pila vacia" << endl;
        return;
    }
    cout << "tope: " << tope->dato << endl;
}

void mostrar(Nodo* tope) {
    if (tope == NULL) {
        cout << "pila vacia" << endl;
        return;
    }
    Nodo* actual = tope;
    while (actual != NULL) {
        cout << actual->dato << endl;
        actual = actual->siguiente;
    }
}

int contarElementos(Nodo* tope) {
    int c = 0;
    Nodo* actual = tope;
    while (actual != NULL) {
        c++;
        actual = actual->siguiente;
    }
    return c;
}

void buscarElemento(Nodo* tope, int valor) {
    if (tope == NULL) {
        cout << "pila vacia" << endl;
        return;
    }
    Nodo* actual = tope;
    int pos = 1;
    while (actual != NULL) {
        if (actual->dato == valor) {
            cout << "encontrado en posicion " << pos << endl;
            return;
        }
        actual = actual->siguiente;
        pos++;
    }
    cout << "no encontrado" << endl;
}

void vaciarPila(Nodo*& tope) {
    if (tope == NULL) {
        cout << "ya estaba vacia" << endl;
        return;
    }
    while (tope != NULL) {
        Nodo* temp = tope;
        tope = tope->siguiente;
        delete temp;
    }
    cout << "vaciada" << endl;
}

int main() {

        cout << "\n Mynor de Jesus Arias Hernandez " << endl;
    Nodo* tope = NULL;
    int op, valor;

    do {
        cout << "\n1. insertar\n2. eliminar\n3. ver tope\n4. mostrar todo\n5. contar\n6. buscar\n7. vaciar\n8. salir\n";
        cout << "opcion: ";
        cin >> op;

        switch (op) {
            case 1:
                cout << "valor: ";
                cin >> valor;
                push(tope, valor);
                break;
            case 2:
                pop(tope);
                break;
            case 3:
                peek(tope);
                break;
            case 4:
                mostrar(tope);
                break;
            case 5:
                cout << "total: " << contarElementos(tope) << endl;
                break;
            case 6:
                cout << "buscar: ";
                cin >> valor;
                buscarElemento(tope, valor);
                break;
            case 7:
                vaciarPila(tope);
                break;
            case 8:
                cout << "saliendo" << endl;
                break;
            default:
                cout << "opcion no valida" << endl;
        }
    } while (op != 8);

    vaciarPila(tope);
    return 0;
}