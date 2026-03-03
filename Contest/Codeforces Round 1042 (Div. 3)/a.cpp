#include <bits/stdc++.h>

using namespace std;

int cal(vector<int>& a,vector<int>& b,int& tt){
    int count=0;
    while(true){
        bool flag=false;
        for (int i = 0; i < tt; i++){
        if(a[i]>b[i]){
            a[i]--;
            flag=true;
            break;
        }}
        for (int i = 0; i < tt; i++){
        if(a[i]<b[i]){
            a[i]++;
            break;
        }}
        count++;
        if(!flag) break;
    }
    return count;
}
int main(){
    int t;
    cin >> t;
    while(t--){
        int tt;
        cin>> tt;
        vector<int> a(tt),b(tt);
        for (int i = 0; i < tt; i++) cin >> a[i];
        for (int i = 0; i < tt; i++) cin >> b[i];
        cout << cal(a,b,tt) << endl;

    }
}
