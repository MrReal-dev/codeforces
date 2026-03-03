#include <bits/stdc++.h>
using namespace std;

vector<pair<string,int>> vec(vector<string>& words){
    const int w_len=words.size();
    vector<pair<string,int>> db;
    for (int i = 0; i < w_len; i++)
    {
        int temp_len=words[i].size();
        while(temp_len>0){
            if(db.size()==0){
                db.push_back({words[i].substr(temp_len,1),1});
                temp_len --;
                break;
            }
            else{
                for(int j=0;j<db.size();j++){
                    if(db[j].first==words[i].substr(temp_len,1)){
                        db[j].second ++;
                        temp_len --;
                        break;
                    }else{
                        db.push_back({words[i].substr(temp_len,1),1});
                        temp_len --;
                        break;
                    }
                }
            }
        }
    }
    return db;
    
}
int ans(string& s,vector<string>& words)
{
    const int s_len=s.length();
    int lar=0;
    vector<pair<string,int>> collection = vec(words);
    for(int i=0;i<s_len;i++){
        for(int j = 0;j<collection.size();j++){
            if(s.substr(s_len,1)==collection[j].first&&lar<collection[j].second){
                lar=collection[j].second;
            }
        }
    }
    return lar;
    
}
int main() {
    string s ="abcde";
    vector<string> words = {"a","bb","acd","ace"};
    cout<<ans(s,words);
    return 0;
}