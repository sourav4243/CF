#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int a, b;
        cin>>a>>b;
        int maxLayers=0;
        int x=a, y=b;
        long long layerSize=1;
        int layer=0;
        while(x>=0 && y>=0){
            layer++;
            if(layer>1) layerSize = layerSize*2;
            if(layer%2==1){ // use a
                x-=layerSize;
            } else{
                y-=layerSize;
            }
        }
        maxLayers = max(maxLayers, layer);

        layerSize=1; layer=0; x=a; y=b;
        while(x>=0 && y>=0){
            layer++;
            if(layer>1) layerSize = layerSize*2;
            if(layer%2==1){
                y-=layerSize;
            } else {
                x-=layerSize;
            }
        }
        maxLayers = max(maxLayers, layer);
        cout<<maxLayers-1<<endl;
    }
}