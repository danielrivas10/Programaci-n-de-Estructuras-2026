#include <iostream>
using namespace std;


int main (){

int numeros[3]={1,2,3}; // Todo array es un puntero que apunta al primer elemento.
int*p= numeros;

for (int i=0; i < 3; i++){
cout <<"Elemento: " <<*(p+i)<< endl; // Se encarga de poder trasladarse a lo que contiene el espacio de memoria, sumandole 1, con el asterisco se ve lo que contiene el espacio de memoria.





}



return 0;





}