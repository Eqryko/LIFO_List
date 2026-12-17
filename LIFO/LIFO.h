#ifndef __LIFO___
#define __LIFO__

#include <cstdlib>
#include <iostream>
using namespace std;

Tnodo* push(Tnodo* p,Tdato d);
Tnodo* pop(Tnodo* p);
Tdato read(Tnodo *p);
bool daticmp(Tdato d1,Tdato d2);
int length(Tnodo* p);
void stampaStack(Tnodo* p);

#endif
