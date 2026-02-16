#include <iostream>
#include <vector>
using namespace std;

int main() {
    long long k;
    cin>>k;
    string cadena;
    cin>>cadena;
    vector<long long> prefijos(cadena.size()+1,0);
    prefijos[0]=1;
    long long cantidadUnos=0;
    long long conteoFinal=0;
    for (char caracter:cadena) {
        if (caracter=='1') {
            cantidadUnos++;
        }
        if (cantidadUnos>=k) {
            conteoFinal+=prefijos[cantidadUnos-k];
        }
        prefijos[cantidadUnos]++;
    }
    cout <<conteoFinal<< endl;
    return 0;
}
