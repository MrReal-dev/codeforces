//A. Perfect Permutation

#include <bits/stdc++.h>
using namespace std;

int main(){
    int num;
    cin >> num;
    if(num%2!=0){
        cout << -1 << endl;}
    else{
        for (int i = 1; i <= num; i++)
        {
          if (i%2!=0)
          {
            cout << i+1<< " ";
          }
          else
          {
            cout << i-1<< " ";
          }
           
        }
        
    }
        return 0;
}