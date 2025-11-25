#include <iostream>
#include <vector>
using namespace std;

class CuentaBancaria{
private:
    int numero;
    string titular;
    float saldo;
public:
    CuentaBancaria(int n,string t,float s):numero(n),titular(t),saldo(s){}
    int getNumero(){return numero;}
    string getTitular(){return titular;}
    float getSaldo(){return saldo;}
    void depositar(float m){saldo+=m;}
    void retirar(float m){if(m<=saldo)saldo-=m;}
};

int main(){
    vector<CuentaBancaria> cuentas;
    int cantidad;

    cout<<"Cuantas cuentas desea ingresar?: ";
    cin>>cantidad;

    for(int i=0;i<cantidad;i++){
        int num;
        string tit;
        float saldo;
        cout<<"\nNumero de cuenta: ";
        cin>>num;
        cout<<"Titular: ";
        cin>>tit;
        cout<<"Saldo inicial: ";
        cin>>saldo;
        cuentas.push_back(CuentaBancaria(num,tit,saldo));
    }

    cout<<"\n--- CUENTAS BANCARIAS ---\n";
    for(int i=0;i<cuentas.size();i++){
        cout<<"Cuenta: "<<cuentas[i].getNumero()<<" - Titular: "<<cuentas[i].getTitular()<<" - Saldo: "<<cuentas[i].getSaldo()<<endl;
    }

    int seleccion;
    cout<<"\nIngrese el numero de cuenta para operar: ";
    cin>>seleccion;

    for(int i=0;i<cuentas.size();i++){
        if(cuentas[i].getNumero()==seleccion){
            int op;
            float monto;
            cout<<"1)Depositar\n2)Retirar\nOpcion: ";
            cin>>op;
            cout<<"Monto: ";
            cin>>monto;
            if(op==1)cuentas[i].depositar(monto);
            else cuentas[i].retirar(monto);
            cout<<"Nuevo saldo: "<<cuentas[i].getSaldo()<<endl;
        }
    }
    return 0;
}

