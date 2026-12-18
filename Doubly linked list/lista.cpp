#include <iostream>
#include "lista.h"

using namespace std;

Tnodo* insertFirst(Tnodo* s,Tdato d){
	Tnodo* x = s;
	while(x != NULL && x->prev != NULL){
		x = x->prev;
	}
	Tnodo* temp = new Tnodo(d,NULL,x);
	if(x != NULL) x->prev = temp;
	return temp;
}
Tnodo* insertLast(Tnodo* s,Tdato d){
	Tnodo* x = s;
	while(x != NULL && x->next != NULL){
		x = x->next;
	}
	Tnodo* temp = new Tnodo(d,x,NULL);
	if(x != NULL) x->next = temp;
	return temp;
}
void stampa(Tnodo* s){
	if(s != NULL) s->stampa();
}

Tnodo* removeFirst(Tnodo* s,Tdato d){
	if(s==NULL) return NULL;
	Tnodo* x = s;
	while(x->prev != NULL){
		x = x->prev;
	}
	Tnodo* temp = x->next;
	if(temp != NULL) temp->prev = NULL;
	delete x;
	return temp;
}
Tnodo* removeLast(Tnodo* s,Tdato d){
	if(s==NULL) return NULL;
	Tnodo* x = s;
	while(x->next != NULL){
		x = x->next;
	}
	Tnodo* temp = x->prev;
	if(temp != NULL) temp->next = NULL;
	delete x;
	return temp;
}

Tdato readFirst(Tnodo* s){
	if(s==NULL) return Tdato();
	Tnodo* x = s;
	while(x->prev!=NULL){
		x = x->prev;
	}
	return x->n;
}

Tnodo* insertOrder(Tnodo* s,Tdato d){
	if(s==NULL) return new Tnodo(d,NULL,NULL);
	Tnodo* x = s;
	while(x->prev != NULL){
		x = x->prev;
	}
	if(d.index < x->n.index){
		Tnodo* temp = new Tnodo(d, NULL, x);
        x->prev = temp;
        return temp;
	}
	while(x->next != NULL && x->next->n.index<=d.index){
		x=x->next;
	}
	Tnodo* succ = x->next;
    Tnodo* temp = new Tnodo(d, x, succ);
    x->next = temp;
    if (succ != NULL) {
        succ->prev = temp;
    }
    return temp;
}
