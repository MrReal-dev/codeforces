//newline question
#include<bits/stdc++.h>

using namespace std;

int main(){
    string str;
    getline(cin ,str);
    int len=str.length();
    for(int idx=0;idx<len;idx++){
        if(str[idx]==' '){
            cout << '\n';
        }else{
            cout << str[idx];
        }
    }
    cout << "\n";
}