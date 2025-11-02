#include "Gestor.hpp"

using namespace std;

Gestor::Gestor() { ronda = 0; }

void Gestor::genera10Aficionados() {
  int n = 10;
  int a[n];
  for (int i = 0; i < n; i++) {
    a[i] = i + 10 * ronda;
  }
  random_shuffle(a, a+n);
  for(int i = 0; i < n; i++){
    cout << a[i] << " ";
  }
  for(int i = 0; i < n; i++){
    Aficionado *aficionado = new Aficionado(a[i]);
	pilaAficionado.insertar(aficionado);
  }
  ronda++;
}

void Gestor::muestraAficionados() { pilaAficionado.mostrar(); }
int Gestor::AficionadosEnPila() { return pilaAficionado.getLongitud(); }

void Gestor::borraAficionadosPila() {
  cout << "Borrando todos los aficionados de la pila..." << endl;

  while (pilaAficionado.getLongitud() > 0) {
    Aficionado *af =
        pilaAficionado.extraer();
    delete af;                 
  }
  ronda = 0;
  cout << "Pila vaciada correctamente." << endl;
}
void Gestor::encolarAficionados() {
  if (pilaAficionado.getLongitud() == 0) {
    cout << "No hay aficionados en la pila para encolar." << endl;
    return;
  }

  cout << "Encolando aficionados..." << endl;

  while (pilaAficionado.getLongitud() > 0) {
    Aficionado *af = pilaAficionado.extraer(); // Sacamos de la pila

    if (af->getEsSocio()) {
      colaSocios.insertar(af);
      cout << "Aficionado ID:" << af->getId() << " (SOCIO) encolado." << endl;
    } else {
      colaSimpatizantes.insertar(af);
      cout << "Aficionado ID:" << af->getId() << " (SIMPATIZANTE) encolado."
           << endl;
    }
  }

  cout << "Todos los aficionados fueron encolados correctamente." << endl;
}

void Gestor::muestraSociosCola(){ colaSocios.mostrar(); }
int Gestor::SociosEnCola() { return colaSocios.getLongitud(); }

void Gestor::muestraSimpatizantesCola(){ colaSimpatizantes.mostrar(); }
int Gestor::SimpatizantesEnCola() { return colaSimpatizantes.getLongitud(); }

void Gestor::borraAficionadosColas(){
	cout << "Todos los aficionados fueron eliminados de sus colas correctamente." << endl;
	colaSocios.vaciar();
	colaSimpatizantes.vaciar();
}

void Gestor::enlistarAficionados(){
	while (!colaSocios.estaVacia()){
		Aficionado* v=colaSocios.eliminar();
		listaOrdenada.insertar(v);
	}
	while (!colaSimpatizantes.estaVacia()){
		Aficionado* v= colaSimpatizantes.eliminar();
		listaOrdenada.insertar(v);
	}
}
void Gestor::buscarAficionados(){
	listaOrdenada.buscar();
}

int Gestor::AficionadosEnLista(){ return listaOrdenada.getLongitudLista(); }

void Gestor::reiniciar(){
	listaOrdenada.vaciar();
	ronda = 0;
}

Gestor::~Gestor() {}