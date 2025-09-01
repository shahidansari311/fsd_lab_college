#include <iostream>
#include <vector>
using namespace std;

void printarray(vector<int>arr){
    
}

int main(){
    vector<int>arr;
    int n;
    cout<<"Enter size of array : ";
    cin>>n;
    for(int i=0;i<n;i++){
        cout<<"Enter "<<i+1<<" element of array : ";
        cin>>arr[i];
    }
    printarray(arr);
    return 0;
}