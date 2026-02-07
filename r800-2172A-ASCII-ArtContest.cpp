#include <bits/stdc++.h>
using namespace std;

int main(){
    int g, c, l;
    vector<int>gcl(3);
    cin>>gcl[0]>>gcl[1]>>gcl[2];
    sort(gcl.begin(), gcl.end());
    if(gcl[2]-gcl[0] >=10){
        cout<<"check again";
    } else {
        cout<<"final "<<gcl[1];
    }
    return 0;
}