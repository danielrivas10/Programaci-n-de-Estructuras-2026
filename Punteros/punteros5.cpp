/* Una empresa administra un estacionamiento con capacidad limitada para vehículos.
De cada vehículo se necesita registrar información como su placa, tipo de vehículo,
hora de entrada y estado actual dentro del estacionamiento.
El programa debe permitir registrar nuevos vehículos siempre que existan espacios
disponibles. También debe permitir registrar la salida de un vehículo, localizar un
vehículo mediante su placa y consultar el estado actual del estacionamiento.
Al finalizar, el sistema deberá mostrar cuántos espacios están ocupados, cuántos
están libres y cuál es el porcentaje de ocupación. No debe ser posible registrar dos
vehículos con la misma placa simultáneamente.

*/

#include <iostream>
#include <string>
using namespace std;

struct Vehiculo
{

    string placa;
    string modelo;
    int horario;
    string condicion;
    bool ocupado;
};

Vehiculo estacionamiento[5];

void iniciarEstacionamiento()
{


    for (int i = 0; i < 5; i++)
    {

        estacionamiento[i].ocupado = false;
    }
}

void registrarVehiculo()
{
    bool placaRepetida= false;
    string placa;

    cout << "Ingrese la placa de su vehiculo: ";
    cin >> placa;

    for (int i = 0; i < 5; i++)
    {

        if (estacionamiento[i].ocupado == true)
        {

            if (placa == estacionamiento[i].placa)
            {
            }
        }
    }
}

int main()
{

    iniciarEstacionamiento();
    registrarVehiculo();

    return 0;
}