#include<bits/stdc++.h>

using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int size;
        cin>>size;
        vector<long> a(size);
        bool he =false,ho=false;
        for(int i=0;i<size;i++){
            cin>>a[i];
            if((a[i]%2)==0){
                he=true;
            }
            else ho=true;
        }
      
        if(he && ho){
            sort(a.begin(),a.end());
        }

        for(int i=0;i<size;i++){
            cout<<a[i]<<" ";
        }
        cout<<"\n";
    }
    return 0;
}