#include <iostream>
#include <string>
#include "Producto.h"
using namespace std;

int buscar(Producto* lista, int total, string cod) {
    for (int i = 0; i < total; i++) {
        if (lista[i].getCodigo() == cod) {
            return i;
        }
    }
    return -1;
}

void crecerArreglo(Producto*& lista, int& total, int& capacidad) {
    int nuevaCap = capacidad + 2;
    Producto* nuevo = new Producto[nuevaCap];
    for (int i = 0; i < total; i++) {
        nuevo[i] = lista[i];
    }
    delete[] lista;
    lista = nuevo;
    capacidad = nuevaCap;
}

int main() {
    int capacidad = 3;
    int total = 0;
    Producto* inventario = new Producto[capacidad];

    inventario[total++] = Producto("A01", "Teclado", 80.0, 10, 3);
    inventario[total++] = Producto("A02", "Mouse", 35.0, 2, 3);

    int op;
    do {
        cout << "\n=== TECHSTORE INVENTARIO ===" << endl;
        cout << "1. Agregar producto" << endl;
        cout << "2. Listar productos" << endl;
        cout << "3. Comprar stock" << endl;
        cout << "4. Vender producto" << endl;
        cout << "5. Alertas de stock critico" << endl;
        cout << "0. Salir" << endl;
        cout << "Opcion: ";
        cin >> op;

        if (op == 1) {
            if (total == capacidad) {
                crecerArreglo(inventario, total, capacidad);
            }
            string cod, nom;
            double pre;
            int stk, minStk;
            cout << "Codigo: ";
            cin >> cod;
            cout << "Nombre: ";
            cin >> nom;
            cout << "Precio: ";
            cin >> pre;
            cout << "Stock inicial: ";
            cin >> stk;
            cout << "Stock minimo: ";
            cin >> minStk;
            inventario[total++] = Producto(cod, nom, pre, stk, minStk);
            cout << "Producto agregado." << endl;
        } else if (op == 2) {
            cout << "\n--- LISTA DE PRODUCTOS ---" << endl;
            for (int i = 0; i < total; i++) {
                inventario[i].mostrar();
            }
        } else if (op == 3) {
            string cod;
            int cant;
            cout << "Codigo del producto a comprar: ";
            cin >> cod;
            int pos = buscar(inventario, total, cod);
            if (pos == -1) {
                cout << "No existe ese producto." << endl;
            } else {
                cout << "Cantidad a comprar: ";
                cin >> cant;
                inventario[pos].comprar(cant);
            }
        } else if (op == 4) {
            string cod;
            int cant;
            cout << "Codigo del producto a vender: ";
            cin >> cod;
            int pos = buscar(inventario, total, cod);
            if (pos == -1) {
                cout << "No existe ese producto." << endl;
            } else {
                cout << "Cantidad a vender: ";
                cin >> cant;
                inventario[pos].vender(cant);
            }
        } else if (op == 5) {
            cout << "\n--- ALERTAS DE STOCK CRITICO ---" << endl;
            bool hay = false;
            for (int i = 0; i < total; i++) {
                if (inventario[i].esCritico()) {
                    inventario[i].mostrar();
                    hay = true;
                }
            }
            if (!hay) {
                cout << "No hay productos en stock critico." << endl;
            }
        } else if (op == 0) {
            cout << "Saliendo..." << endl;
        } else {
            cout << "Opcion incorrecta." << endl;
        }
    } while (op != 0);

    delete[] inventario;
    return 0;
}

