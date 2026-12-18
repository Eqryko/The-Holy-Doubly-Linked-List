#ifndef __LISTA_H__
#define __LISTA_H__

#include <iostream>

typedef struct Tdato{
	int index;
	float value;
	Tdato(){
		index = 0;
		value = 0;
	}
	Tdato(int i,float v){
		index = i;
		value = v;
	}
	~Tdato(){ }
	void stampa()const{
		std::cout<<"["<<index<<"-"<<value<<"]"<<std::endl;
	}
}Tdato;

typedef struct Tnodo{
	Tdato n;
	Tnodo* prev;
	Tnodo* next;
	
	Tnodo(){
		n = Tdato();
		prev = NULL;
		next = NULL;
	}
	
	Tnodo(Tdato x,Tnodo* pr,Tnodo* nx){
		n = x;
		prev = pr;
		next = nx;
	}
	
	~Tnodo(){ }
	
	void stampa()const{
		if(prev == NULL){
			const Tnodo* x = this;
			while(x != NULL){
				x->n.stampa();
				x = x->next;
			}
		}
	}
}Tnodo;

typedef Tdato Dato;
typedef Tnodo Nodo;
typedef Tnodo* NodoPtr;

Tnodo* insertFirst(Tnodo* s,Tdato d);
Tnodo* insertLast(Tnodo* s,Tdato d);
void stampa(Tnodo* s);
Tnodo* removeFirst(Tnodo* s,Tdato d);
Tnodo* removeLast(Tnodo* s,Tdato d);
Tdato readFirst(Tnodo* s);
Tnodo* insertOrder(Tnodo* s,Tdato d);

#endif
