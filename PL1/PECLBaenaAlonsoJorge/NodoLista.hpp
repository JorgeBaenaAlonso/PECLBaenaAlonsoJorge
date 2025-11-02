#ifndef NODOLISTA_HPP
#define NODOLISTA_HPP
#include <cstdlib>
#include "Aficionados.hpp"
#include "Cola.hpp"
#include <iostream>

using namespace std;

class NodoLista
{
public:
    NodoLista(Aficionado* v, NodoLista* sig = NULL, NodoLista* ant = NULL);
    ~NodoLista();

private:
    Aficionado* valor;
    NodoLista* siguiente;
	NodoLista* anterior;
    friend class Lista;
};
typedef NodoLista* pnodoLista;

#endif // NODOLISTA_HPP