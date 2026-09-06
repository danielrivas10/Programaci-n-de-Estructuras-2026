#include <iostream>
using namespace std;
int main (){


int n= 5;
int *pointer1 = &n; //"*" Dice que es para crear un espacio de memoria, como la variable es "int"
string saludo= "Hola";
cout <<"Valor: " <<n<<endl;
cout <<"Ubicacion: " <<&n<< endl; // "&"" Ayuda a identificar donde está el valor en la memoria
cout <<"Variable que tiene ubicacion n: "<<pointer1 << endl; //Mostrar la ubicación, nada más.
cout <<"Valor de n: "<<*pointer1 << endl; //Sin conocer el nombre, solo poniendo el asterico y nombre del puntero, para mostrar lo que contiene ese puntero


*pointer1=10; // Reemplaza el valor anterior de n

cout <<"Nuevo valor de n: " << n << endl;

//

return 0;


}