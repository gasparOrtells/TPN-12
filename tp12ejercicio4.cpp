#include<iostream>
#include<string>
using namespace std;

class Persona{
private:
string nombre;
int edad;
public:
Persona(){nombre="";edad=0;}
void cargar(){
cout<<"Nombre: ";cin>>nombre;
cout<<"Edad: ";cin>>edad;
}
void imprimir(){cout<<"Nombre: "<<nombre<<" Edad: "<<edad<<endl;}
};

class Empleado:public Persona{
private:
float sueldo;
public:
Empleado(){sueldo=0;}
void cargarSueldo(){cout<<"Sueldo: ";cin>>sueldo;}
void imprimirSueldo(){cout<<"Sueldo: "<<sueldo<<endl;}
};

int main(){
Persona p;
p.cargar();
p.imprimir();

Empleado e;
e.cargar(); // usa metodo heredado
e.cargarSueldo();
e.imprimir();
e.imprimirSueldo();
return 0;
}

