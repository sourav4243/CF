#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n, k;
        cin>>n>>k;
        string s;
        cin>>s;
        int i=0, slept=0; 
        while(i<n){
            if(s[i]=='0'){
                slept++;
                i++;
                continue;
            }

            if(s[i]=='1'){
                i=i+1;
                for(int j=0; j<k;j++){
                    if(i<n && s[i]=='0') i++;
                    else break;
                }
            }
        }
        cout<<slept<<endl;
    }
    return 0;
}