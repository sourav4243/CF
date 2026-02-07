#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int>nums(n);
        unordered_map<int, int>mp;
        for(int i=0; i<n; i++){
            cin >> nums[i];
            mp[nums[i]]++;
        }
        int maxi=INT_MIN;
        
        while(mp.find(mp.size())==mp.end()){
            mp[mp.size()]++;
        }

        if(mp.find(mp.size())!=mp.end()){
            cout<< mp.size()<<endl;
        } 

    }
    return 0;
}