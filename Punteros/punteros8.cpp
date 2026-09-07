#include <iostream>
using namespace std;



void invertir_array (int *arreglo, int cantidad){
int * inicio = arreglo;
int * fin = arreglo + cantidad -1;

while ( inicio < fin){

int temp = *inicio;
*inicio= *fin; 
*fin= temp;

++inicio;
++fin;



}



}





int main (){

int numeros []={10,20,30,40,50};
int cantidad=5;

invertir_array(numeros, cantidad);

for (int i=0; i<cantidad; i++){


cout << numeros [i] << endl;


}



   return 0; 
}