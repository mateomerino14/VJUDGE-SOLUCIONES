#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    long long t;
    cin>>t;
    for(long long i=0;i<t;i++){
        long long rectangulos;
        cin>>rectangulos;
        vector<tuple<long long,long long,long long,long long>> arreglo;
        vector<long long> coordenadasX;
        vector<long long> coordenadasY;
        for(long long j=0;j<rectangulos;j++){
            long long a,b,c,d;
            cin>>a>>b>>c>>d;
            arreglo.push_back({a,b,c,d});
            coordenadasX.push_back(a);
            coordenadasY.push_back(b);
            coordenadasX.push_back(c);
            coordenadasY.push_back(d);
        }
        sort(coordenadasX.begin(),coordenadasX.end());
        sort(coordenadasY.begin(),coordenadasY.end());
        long long xObjetivo=coordenadasX[coordenadasX.size()/2];
        long long yObjetivo=coordenadasY[coordenadasY.size()/2];
        long long pasos=0;
        for(auto dupla:arreglo){
            long long a,b,c,d;
            a=get<0>(dupla);
            b=get<1>(dupla);
            c=get<2>(dupla);
            d=get<3>(dupla);
            
            if(a>xObjetivo){
                pasos+=(a-xObjetivo);
            }
            if(c<xObjetivo){
                pasos+=(xObjetivo-c);
            }
            if(b>yObjetivo){
                pasos+=(b-yObjetivo);
            }
            if(d<yObjetivo){
                pasos+=(yObjetivo-d);
            }
        }
        cout<<pasos<<endl;
    }

    return 0;
}