#include<bits/stdc++.h>

using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n,m,d;
        cin>>n>>m>>d;
        if(m>d){
            cout<<n<<"\n";
        }else{
        int div = d/m;
        cout<<ceil((double)n/(div+1))<<"\n";}
    }
    return 0;
}