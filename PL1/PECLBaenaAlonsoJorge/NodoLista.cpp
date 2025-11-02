#include "NodoLista.hpp"

NodoLista::NodoLista(Aficionado* v, NodoLista* sig, NodoLista* ant)
{
    valor = v;
    siguiente = sig;
	anterior = ant;
}

NodoLista::~NodoLista()
{
}
