#ifndef PRODUCTO_H
#define PRODUCTO_H

#include <string>
using namespace std;

class Producto {
private:
    string codigo;
    string nombre;
    double precio;
    int stock;
    int minimo;

public:
    Producto();
    Producto(string cod, string nom, double pre, int stk, int minStk);

    string getCodigo() const;
    void comprar(int cant);
    bool vender(int cant);
    bool esCritico() const;
    void mostrar() const;
};

#endif