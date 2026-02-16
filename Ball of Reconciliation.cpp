#include <bits/stdc++.h>
using namespace std;
#define ll long long  



int main() {
   ll num;
   cin>>num;
   while(num!=-1){
     ll cont=0;
     for(ll i=0;i<=num;i++){
        ll limite=(num/(i+1))+1;
        for(ll j=0;j<=limite;j++){
            if(i+j==0){
                continue;
            }
            else{
                ll numerador=num-i*j;
                if(numerador<0){
                    continue;
                }
                if(numerador%(i+j)==0){
                    ll c=numerador/(i+j);
                    if(c<=j && j<=i && c>=0){
                        cont+=1;
                    }
                }
            }
        }
     }
     cout<<cont<<endl;
     cin>>num;
   }
    return 0;
}