#include <cstdlib>
#include <iostream>
#include "lista_struct.h"
#include "LIFO.h"

Tnodo* push(Tnodo* p,Tdato d){
	return new Tnodo(d,p);
}
Tnodo* pop(Tnodo* p){
	if(p==NULL)return p;
	Tnodo* t = p->next;
	delete p;
	return t;
}
Tdato read(Tnodo *p){
	if(p==NULL)return Tdato(); 
	return p->dato;
}
bool daticmp(Tdato d1,Tdato d2){
	return d1.v==d2.v;
}
int length(Tnodo* p){
	int i=0;
	while(p!=NULL){
		i++;
		p=p->next;
	}
	return i;
}

void stampaStack(Tnodo* p){
	while(p!=NULL){
		cout<<"[ "<<p->dato.i<<" - "<<p->dato.v<<" ]"<<endl;
		p=p->next;
	}
}
