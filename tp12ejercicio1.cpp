#include<iostream>
using namespace std;

class EstructuraVector{
private:
int vec[5];
public:
EstructuraVector(){
for(int i=0;i<5;i++)vec[i]=0;
}
EstructuraVector(int valor){
for(int i=0;i<5;i++)vec[i]=valor;
}
void imprimir(){
for(int i=0;i<5;i++){cout<<vec[i]; if(i<4)cout<<" ";} cout<<endl;
}
void imprimir(int hasta){
if(hasta<0)hasta=0;
if(hasta>4)hasta=4;
for(int i=0;i<=hasta;i++){cout<<vec[i]; if(i<hasta)cout<<" ";} cout<<endl;
}
void imprimir(int desde,int hasta){
if(desde<0)desde=0;
if(hasta>4)hasta=4;
if(desde>hasta){cout<<endl;return;}
for(int i=desde;i<=hasta;i++){cout<<vec[i]; if(i<hasta)cout<<" ";} cout<<endl;
}
};

int main(){
EstructuraVector v1;
v1.imprimir();
EstructuraVector v2(12);
v2.imprimir();
v2.imprimir(2);
v2.imprimir(1,3);
return 0;
}

