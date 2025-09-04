#include <bits/stdc++.h>
#include <vector>
using namespace std;

int main(){
    vector<int>arr={52,11,23,42,17};
    int n=arr.size();
    vector<int>a(n);
    a=arr;
    sort(a.begin(),a.end());
    vector<pair<int,int>>brr;
    for(int i=0;i<n;i++){
        brr.push_back({a[i],i});
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(arr[i]==brr[j].first){
                cout<<brr[j].second<<" ";
            }
        }
    }
    return 0;
}