#include<iostream>
#include<string>
using namespace std;

class Socio{
private:
string nombre;
int antiguedad;
public:
Socio(){nombre="";antiguedad=0;}
Socio(string n,int a):nombre(n),antiguedad(a){}
string getNombre(){return nombre;}
int getAntiguedad(){return antiguedad;}
};

class Club{
private:
Socio s1,s2,s3;
public:
Club(Socio a,Socio b,Socio c):s1(a),s2(b),s3(c){}
void imprimirMayorAntiguedad(){
Socio mayor=s1;
if(s2.getAntiguedad()>mayor.getAntiguedad())mayor=s2;
if(s3.getAntiguedad()>mayor.getAntiguedad())mayor=s3;
cout<<"Socio con mayor antiguedad: "<<mayor.getNombre()<<" ("<<mayor.getAntiguedad()<<" años)"<<endl;
}
};

int main(){
Socio a("Juan",3);
Socio b("Ana",5);
Socio c("Luis",2);
Club club(a,b,c);
club.imprimirMayorAntiguedad();
return 0;
}

