#include<bits/stdc++.h>

using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int size;
        string s,t;
        cin>>size>>s>>t;
        sort(s.begin(),s.end());
        sort(t.begin(),t.end());
        
        if(s==t){
            cout<<"YES\n";
        }else{
            cout<<"NO\n";
        }
    }
    return 0;
}