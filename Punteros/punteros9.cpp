#include <iostream>
using namespace std;


struct Estudiante {

string nombre;
int edad;
float promedio;
};

void MostrarEstudiante (const Estudiante* estudiante);
void ModificarPromedio (Estudiante* estudiante, float nuevo_promedio);
bool AproboEstudiante (const Estudiante* estudiante);


int main (){

Estudiante student {
"Pepito",
19, 
6.0f,
};

Estudiante* student_ptr= &student;

cout <<"Datos del estudiante" << endl;
MostrarEstudiante(student_ptr);

ModificarPromedio(student_ptr, 8.5f);

cout <<"Datos del estudiante despues: " << endl;
MostrarEstudiante(student_ptr);

if (AproboEstudiante(student_ptr)){
cout <<"\nAprobado" << endl;
}else{
cout <<"\nNo aprobado" << endl;
}
    return 0;
}


void MostrarEstudiante (const Estudiante* estudiante){    //Todo constante hacerlo constante. 
cout <<"Nombre: " <<(*estudiante).nombre <<endl;// La flechita es con 
cout <<"Edad: " <<(*estudiante).edad <<endl;
cout <<"Promedio: " <<(*estudiante).promedio <<endl;
};
void ModificarPromedio (Estudiante* estudiante, float nuevo_promedio){

(*estudiante).promedio= nuevo_promedio; 

}
bool AproboEstudiante (const Estudiante* estudiante){

return (*estudiante).promedio >= 6.0f; //por ser flotante.

}
