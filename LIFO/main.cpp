/*
___________                       __          
\_   _____/ _____________ ___.__.|  | ______  
 |    __)_ / ____/\_  __ <   |  ||  |/ /  _ \ 
 |        < <_|  | |  | \/\___  ||    <  <_> )
/_______  /\__   | |__|   / ____||__|_ \____/ 
        \/    |__|        \/          \/      
*/

#include <cstdlib>
#include <iostream>
#include "lista_struct.h"
#include "LIFO.h"
using namespace std;

int main(int argc, char *argv[]){
	Tnodo* stack = NULL;
	Tdato x(0,3);
	
	stack = push(stack,x);
	x.i = 1;
	x.v = 1;
	stack = push(stack,x);
	x.i = 2;
	x.v = 7;
	stack = push(stack,x);
	x.i = 7;
	x.v = 14;
	stack = push(stack,x);
	stampaStack(stack);
	cout<<"\n\n";
	stack = pop(stack);
	stampaStack(stack);
    
    return EXIT_SUCCESS;
}



