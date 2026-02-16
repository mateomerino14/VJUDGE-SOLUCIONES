#include <bits/stdc++.h>
using namespace std;

struct Nodo{
    map<char,Nodo*> hijos;
    Nodo* fallo;
    vector<long long> terminal;
};

struct Trie{
    Nodo* raiz;
    Trie(){
        raiz=new Nodo;
        raiz->fallo=raiz;
    }
    
    void insertar(string patron, long long indicePatron){
        Nodo* nodo=raiz;
        for(char caracter:patron){
            if(nodo->hijos.find(caracter)==nodo->hijos.end()){
                nodo->hijos[caracter]=new Nodo;
            }
            nodo=nodo->hijos[caracter];
        }
        nodo->terminal.push_back(indicePatron);
    }
    
    void crearFallos(){
        queue<Nodo*> cola;
        for(auto hijo:raiz->hijos){
            hijo.second->fallo=raiz;
            cola.push(hijo.second);
        }
        while(!cola.empty()){
            Nodo* auxi=cola.front();
            cola.pop();
            for(auto hijo:auxi->hijos){
                char caracter=hijo.first;
                Nodo* nodoFallo=auxi->fallo;
                while(nodoFallo!=raiz && nodoFallo->hijos.find(caracter)==nodoFallo->hijos.end()){
                    nodoFallo=nodoFallo->fallo;
                }
                if(nodoFallo->hijos.find(caracter)!=nodoFallo->hijos.end()){
                    hijo.second->fallo=nodoFallo->hijos[caracter];
                }
                else{
                    hijo.second->fallo=raiz;
                }
                for(auto valor:hijo.second->fallo->terminal){
                    hijo.second->terminal.push_back(valor);
                }
                cola.push(hijo.second);
            }
        }
    }
    
    vector<vector<long long>> buscar(string texto,vector<long long> longitudesPatrones){
        Nodo *nodo=raiz;
        vector<vector<long long>> resultado(longitudesPatrones.size());
        for(long long i=0;i<texto.size();i++){
            char caracter=texto[i];
            while(nodo!=raiz && nodo->hijos.find(caracter)==nodo->hijos.end()){
                nodo=nodo->fallo;
            }
            if(nodo->hijos.find(caracter)!=nodo->hijos.end()){
                nodo=nodo->hijos[caracter];
            }
            for(long long indice:nodo->terminal){
                resultado[indice].push_back(i-longitudesPatrones[indice]+2);
            }
        }
        return resultado;    
    }
};

int main()
{
    long long cantidadPatrones;
    while(cin>>cantidadPatrones){
        cin.ignore();
        vector<string> patrones(cantidadPatrones);
        vector<long long> longPatrones(cantidadPatrones);
        Trie arbol;
        for(long long i=0;i<cantidadPatrones;i++){
            getline(cin,patrones[i]);
            arbol.insertar(patrones[i],i);
            longPatrones[i]=patrones[i].size();
        }
        arbol.crearFallos();
        string texto;
        getline(cin,texto);
        vector<vector<long long>> resultado=arbol.buscar(texto,longPatrones);
        for(auto posiciones:resultado){
            if(posiciones.empty()){
                cout<<endl;
            }
            else{
               for(long long indice:posiciones){
                   cout<<indice-1<<" ";
               } 
               cout<<endl;
            }
        }
    }

    return 0;
}