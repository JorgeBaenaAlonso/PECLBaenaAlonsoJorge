#include "Lista.hpp"

Lista::Lista()
{
	primero = NULL;
	ultimo = NULL;
	longitud = 0;
}

void Lista::insertar(Aficionado* valor){
	pnodoLista nuevo = new NodoLista(valor);
	longitud++;

	if (primero == NULL) {
		primero = nuevo;
		ultimo = nuevo;
		return;
	}
	
	pnodoLista aux = primero;

	while (aux != NULL) {

		if (valor->getEsSocio()) { 
			if (!aux->valor->getEsSocio()) {
				aux = primero;
				break;
			}
			if (valor->getTiempoLlegada() < aux->valor->getTiempoLlegada()) {
				break;
			}
		} else {
			if (aux->valor->getEsSocio()) {
			} else {
				if (valor->getTiempoLlegada() < aux->valor->getTiempoLlegada()) {
					break;
				}
			}
		}
		aux = aux->siguiente;
	}

	if (aux == NULL) {
		ultimo->siguiente = nuevo;
		nuevo->anterior = ultimo;
		ultimo = nuevo;
	} else if (aux == primero) {
		primero->anterior = nuevo;
		nuevo->siguiente = primero;
		primero = nuevo;
	} else {
		nuevo->anterior = aux->anterior;
		nuevo->siguiente = aux;
		aux->anterior->siguiente = nuevo;
		aux->anterior = nuevo;
	}
}

void Lista::buscar(){
	if (primero==NULL){
		return;
	}
	else{
		cout<<"el primer aficionado en entrar es: "<<endl;
		primero->valor->mostrarInfo();
		pnodoLista ultimoSocio=primero;
		while (ultimoSocio->valor->getEsSocio()){
				ultimoSocio=ultimoSocio->siguiente;
		}
		ultimoSocio=ultimoSocio->anterior;
		cout<<endl<<"El ultimo socio en entrar fue: "<<endl;
		ultimoSocio->valor->mostrarInfo();
		pnodoLista primerSimpatizante=primero;
		while (primerSimpatizante->valor->getEsSocio()){
				primerSimpatizante=primerSimpatizante->siguiente;
		}
		cout<<endl<<"el primer simpatizante que entra es: "<<endl;
		primerSimpatizante->valor->mostrarInfo();
		cout<<endl<<"el ultimo aficionado en entrar ha sido: "<<endl;
		ultimo->valor->mostrarInfo();
	}
}
int Lista::getLongitudLista(){
	return this->longitud;
}

void Lista::vaciar()
{
	pnodoLista aux;
	while(primero){
		aux = primero;
		primero = primero->siguiente;
		delete aux->valor;
		delete aux;
	}
	longitud = 0;
}

Lista::~Lista()
{
}

