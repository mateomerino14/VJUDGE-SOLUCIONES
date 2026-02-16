#include <bits/stdc++.h>

using namespace std;

struct Punto{
    long long  x;
    long long y;
    Punto(long long x,long long  y):x(x),y(y){} 
};

struct Segmento{
    Punto x0;
    Punto xf;
    Segmento(Punto x0, Punto xf):x0(x0),xf(xf){}
};


long long calcular(Punto a,Punto b,Punto c){
    long long producto =(b.y-a.y)*(c.x-b.x)-(b.x-a.x)*(c.y-b.y);
    if(producto>0){
        return 1;
    }
    else{
        if(producto<0){
            return -1;
        }
        else{
            return 0;
        }
    }
}

bool esta(Punto a,Punto b,Punto c){
    pair<long long,long long> rango1={min(a.x,b.x),max(a.x,b.x)};
    pair<long long,long long> rango2={min(a.y,b.y),max(a.y,b.y)};
    if (c.x>=rango1.first && c.x<=rango1.second && c.y>=rango2.first && c.y<=rango2.second) {
        return true;
    }
    return false;
}

void auxiliar(Segmento l1, Segmento l2){
    long long r1=calcular(l1.x0,l1.xf,l2.x0);
    long long r2=calcular(l1.x0,l1.xf,l2.xf);
    long long r3=calcular(l2.x0,l2.xf,l1.x0);
    long long r4=calcular(l2.x0,l2.xf,l1.xf);
    bool bandera1=esta(l1.x0,l1.xf,l2.x0);
    bool bandera2=esta(l1.x0,l1.xf,l2.xf);
    bool bandera3=esta(l2.x0,l2.xf,l1.x0);
    bool bandera4=esta(l2.x0,l2.xf,l1.xf);
    
    if((r1!=r2 && r3!=r4) || (r1==0 && bandera1) || (r2==0 && bandera2) || (r3==0 && bandera3) || (r4==0 && bandera4)){
        cout<<"YES"<<endl;
    }
    else{
        cout<<"NO"<<endl;
    }
}



int main()
{
    long long test;
    cin>>test;
    for(long long i=0;i<test;i++){
        long long x1,y1,x2,y2,x3,y3,x4,y4;
        cin>>x1>>y1>>x2>>y2>>x3>>y3>>x4>>y4;
        Punto punto1(x1,y1);
        Punto punto2(x2,y2);
        Punto punto3(x3,y3);
        Punto punto4(x4,y4);
        Segmento linea1(punto1,punto2);
        Segmento linea2(punto3,punto4);
        auxiliar(linea1,linea2);
    }

    return 0;
}