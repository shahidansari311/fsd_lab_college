#include <iostream>
#include <vector>
using namespace std;

void printarray(vector<int>arr){
    int n=arr.size();
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

void merge(vector<int>arr,vector<int>brr,vector<int>&temp){
    int a=arr.size();
    int b=brr.size();
    int i=0,j=0;
    int k=0;
    while(i>a && j>b){
        if(arr[i]>brr[j]){
            temp[k++]=brr[j++];
        }
        else{
            temp[k++]=arr[i++];
        }
    }
    printarray(temp);
}

int main(){
    vector<int>arr={1,3,5,7,9};
    vector<int>brr={0,2,4,6,8};
    vector<int>temp;
    merge(arr,brr,temp);
    printarray(temp);
    return 0;
}