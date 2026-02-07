#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        set<int>s;

        for(int i=0; i<n; i++){
            int x;
            cin>>x;
            s.insert(x);
        }
        vector<int>a(s.begin(), s.end());
        int currStart=0, bestStart=0, bestLen=1;
        for(int i=1; i<a.size(); i++){
            if(a[i]!=a[i-1]+1){
                currStart=i;
            } 
            int currLen = i-currStart + 1;
            if(currLen > bestLen){
                bestLen = currLen;
                bestStart = currStart;
            }
        }
        vector<int>copy = {a.begin() + bestStart, a.begin()+bestStart+bestLen};
        if(copy[0]<0){
            cout<<copy[copy.size()-1]+abs(copy[0])+1<<endl;
        } else if(copy[0]>0){
            cout<<copy[copy.size()-1]-copy[0]+1<<endl;
        } else {
            cout<<copy[copy.size()-1]+1<<endl;
        }
    }
}