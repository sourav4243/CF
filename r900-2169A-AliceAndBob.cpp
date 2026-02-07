#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n, alice;
        cin>>n>>alice;
        vector<int>nums(n);
        for(int i=0; i<n; i++){
            cin>>nums[i];
        }
        if(nums[n/2]>alice){
            cout<<alice+1<<endl;
        }else if(nums[n/2]==alice){
            int l=n/2, r=n/2;
            while(l>=0 && nums[l]==nums[n/2]) l--; 
            while(r<n && nums[r]==nums[n/2]) r++;
            if(l>n-r-1){
                cout<<alice-1<<endl;
            } else {
                cout<<alice+1<<endl;
            }
        }else {
            cout<<alice-1<<endl;
        }
    }
    return 0;
}