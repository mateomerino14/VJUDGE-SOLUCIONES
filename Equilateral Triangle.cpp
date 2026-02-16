#include <bits/stdc++.h>
using namespace std;
#define ll long long  

int main() {
  ll cantidad;
  cin>>cantidad;
  ll circun;
  cin>>circun;
  vector<ll> distancias(cantidad-1);
  for(ll i=0;i<cantidad-1;i++){
    cin>>distancias[i];
  }
  if(circun%3!=0){
    cout<<0;
    return 0;
  }

  vector<ll> puntosPos;
  puntosPos.push_back(0);
  ll acumulacion=0;
  for(ll valor:distancias){
    acumulacion+=valor;
    ll posrel=acumulacion%circun;
    puntosPos.push_back(posrel);
  }
  set<tuple<ll, ll, ll>> triangulos;
  map<ll,ll> mapa;
  for(ll pos:puntosPos){
    mapa[pos]++;
  }
  set<ll> conPuntos;
  for(ll pos:puntosPos){
    conPuntos.insert(pos);
  }
  ll dif=circun/3;
  ll totales=0;
  for(ll pos:conPuntos){
    ll segundo=(pos+dif)%circun;
    ll tercero=(pos+dif*2)%circun;
    if(pos!=segundo && segundo!=tercero && pos!=tercero){
        if(conPuntos.count(pos)>0 && conPuntos.count(segundo)>0 && conPuntos.count(tercero)){
            ll posibles=min(mapa[pos],min(mapa[segundo],mapa[tercero]));
            vector<ll> arreglo(3);
            arreglo[0]=pos;
            arreglo[1]=segundo;
            arreglo[2]=tercero;
            sort(arreglo.begin(),arreglo.end());
            tuple<ll, ll, ll> combi={arreglo[0], arreglo[1], arreglo[2]};
            if(triangulos.count(combi)==0){
                triangulos.insert(combi);
                totales+=mapa[arreglo[0]]*mapa[arreglo[1]]*mapa[arreglo[2]];
            }
        }
    }
  }
  cout<<totales;
  return 0;
}