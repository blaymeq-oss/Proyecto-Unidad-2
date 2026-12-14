#include "Producto.h"
#include <iostream>
using namespace std;

Producto::Producto() {
    codigo = "";
    nombre = "";
    precio = 0.0;
    stock = 0;
    minimo = 0;
}

Producto::Producto(string cod, string nom, double pre, int stk, int minStk) {
    codigo = cod;
    nombre = nom;
    precio = pre;
    stock = stk;
    minimo = minStk;
}

string Producto::getCodigo() const {
    return codigo;
}

void Producto::comprar(int cant) {
    if (cant > 0) {
        stock += cant;
        cout << "Stock actualizado. Nuevo stock: " << stock << endl;
    } else {
        cout << "Cantidad invalida." << endl;
    }
}

bool Producto::vender(int cant) {
    if (cant <= 0) {
        cout << "Cantidad invalida." << endl;
        return false;
    }
    if (cant > stock) {
        cout << "Stock insuficiente. Disponible: " << stock << endl;
        return false;
    }
    stock -= cant;
    cout << "Venta realizada. Stock restante: " << stock << endl;
    return true;
}

bool Producto::esCritico() const {
    return stock <= minimo;
}

void Producto::mostrar() const {
    cout << "[" << codigo << "] " << nombre
         << " | Precio: " << precio
         << " | Stock: " << stock
         << " | Minimo: " << minimo;
    if (esCritico()) {
        cout << " [CRITICO]";
    }
    cout << endl;
}