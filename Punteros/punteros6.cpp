#include <iostream>
using namespace std;


void adjust_price (double*price, int cantidad){

for (int i=0; i< cantidad; i++){

    //Aumenta 10% de cada elemento
*(price+i)*=1.10;


}

}




int main (void){

    double price[]={100,250, 75, 500, 120};
    int cantidad= 5;

adjust_price(price, cantidad);

cout <<"Precios actualizados" << endl;

for (int i=0; i< cantidad; i++){

    //Aumenta 10% de cada elemento
cout <<*(price+i)<< endl;


return 0; 




}


}