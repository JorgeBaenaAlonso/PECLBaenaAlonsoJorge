#ifndef LISTA_HPP
#define LISTA_HPP
#include "NodoLista.hpp"
#include <iostream>
#include <cstdlib>

class Lista
{
public:
	Lista();
	~Lista();
	void insertar(Aficionado* v);
	void buscar();
	int getLongitudLista();
	void vaciar();
private:
	int longitud;
	pnodoLista ultimo;
	pnodoLista primero;
};

#endif // LISTA_HPP